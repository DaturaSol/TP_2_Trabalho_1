CXX = g++
# We are using this so that bear can build a .clangd file
# so that i can have proper autocomplete.
CXXFLAGS = -std=c++11 -Wall -Iinclude
LDFLAGS = -lgtest_main -lgtest -lpthread
# folders
SRC_DIR = src
INC_DIR = include
OBJ_DIR = build
TEST_DIR = tests
COV_DIR = coverage

# target: dependencies | prerequisites
#	command
# $@ --> equivalent to self
# $^ --> All dependencies
# $< --> First dependency

# Tells make that these are not files
.PHONY: all compile test gcov debug cppcheck valgrid format clean

all: compile test

compile: $(OBJ_DIR)/testRoman

# Creates build folder	
$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(COV_DIR):
	mkdir -p $(COV_DIR)

# Compiles roman.o
$(OBJ_DIR)/roman.o: $(SRC_DIR)/roman.cpp $(INC_DIR)/roman/roman.hpp | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Compiles testRoman
$(OBJ_DIR)/testRoman: $(TEST_DIR)/testRoman.cpp $(OBJ_DIR)/roman.o | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) $^ $(LDFLAGS) -o $@

test: compile
	./$(OBJ_DIR)/testRoman

gcov: CXXFLAGS += -fprofile-arcs -ftest-coverage
gcov: clean compile test | $(COV_DIR)
	cd $(COV_DIR) && gcov -o ../$(OBJ_DIR) ../$(SRC_DIR)/roman.cpp 2>/dev/null | head -4

debug: CXXFLAGS += -g
debug: clean compile
	gdb ./$(OBJ_DIR)/testRoman

cpplint:
	cpplint $(SRC_DIR)/* $(INC_DIR)/roman/* $(TEST_DIR)/*

cppcheck:
	cppcheck --enable=warning .

valgrind: compile
	valgrind --leak-check=full ./$(OBJ_DIR)/testRoman

format:
	clang-format -i $(SRC_DIR)/* $(INC_DIR)/roman/* $(TEST_DIR)/*

format-check:
	clang-format --dry-run --Werror $(SRC_DIR)/* $(INC_DIR)/roman/* $(TEST_DIR)/*

clean: 
	rm -rf $(OBJ_DIR) $(COV_DIR)