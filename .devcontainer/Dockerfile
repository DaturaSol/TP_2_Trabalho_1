FROM ubuntu:22.04

ENV DEBIAN_FRONTEND=nointeractive

RUN apt-get update && apt-get install -y \
    build-essential \ 
    cmake \
    gdb \
    valgrind \
    clangd \
    bear \
    cppcheck \
    git \
    python3-pip \
    libgtest-dev \
    clang-format \
    && rm -rf /var/lib/apt/lists/*

RUN pip3 install cpplint

# I will be using gtest 
RUN cd /usr/src/googletest && \
    mkdir build && cd build && \
    cmake .. && make && make install 

WORKDIR /workspace