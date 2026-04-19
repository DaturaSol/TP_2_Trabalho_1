# Trabalho 1 Técnicas de Programação 2

> Nome: Gabriel Martins Silveira de Oliveira  
> Matrícula: 190042656  
> Repository: [DaturaSol/TP_2_Trabalho_1](https://github.com/DaturaSol/TP_2_Trabalho_1)

> [!NOTE]
> **Why English?**  
> I enjoy consistency. Since all programming languages are in English, I think it is only appropriate to keep all source code and documentation in one organized language.

## How to Run

Since I am on Windows, I use Docker to make things easier, but I have also provided instructions to run the project locally if you are on Linux.

### Using Docker

First, you will need to install Docker Desktop from the official website.  
You can install Docker Desktop by clicking [here](https://docs.docker.com/desktop/).

#### 1. Using VS Code
You must have VS Code installed: [Install VS Code](https://code.visualstudio.com/download).  
Click the grey button in the bottom left corner of your screen and follow the image below:

![painel](assets/here.png)

Click on it and select the option **"Reopen in Container."** Wait for the container to download and initialize.

![reopen_container](assets/reopen_container.png)

This may take a while. Once finished, the `clangd` extension might ask to download the language server; please allow it to download.

#### 2. Without VS Code
If you prefer not to use VS Code, you can still run the container via the terminal. Open your bash inside the main folder and run:

```bash
docker build -t trabalho1-190042656-Gabriel -f .devcontainer/Dockerfile .devcontainer/
```

This will build a container named `trabalho1-190042656-Gabriel`. You can then start the container using:

```bash
docker run -it --rm -v ${PWD}:/workspace trabalho1-190042656-Gabriel /bin/bash
```

This opens an interactive terminal within Docker. You can add the tag `--platform linux/amd64` after `docker run` if you are using an ARM processor (like Apple Silicon).

### Without Docker

If you prefer not to use Docker, you will need to install several dependencies. Run the following command to install them:

```bash
apt-get update && apt-get install -y \
    build-essential \
    cmake \
    gdb \
    valgrind \
    clangd \
    bear \
    cppcheck \
    git \
    python3-pip \
    libgtest-dev 
```

Since I am using Google Test (`libgtest-dev`), you need to compile its source code manually:

```bash
cd /usr/src/googletest && \
    mkdir build && cd build && \
    cmake .. && make && make install 
```

Install `cpplint`:
```bash
pip3 install cpplint
```

## Dependencies Used

1. **build-essential**: Essential tools for C/C++ programming.
2. **cmake**: Modern build system required by the Google Test library.
3. **gdb**: The GNU Debugger.
4. **valgrind**: Memory management and live type checking.
5. **clangd**: Language server (provides code completion and error checking).
6. **bear**: Translates compile commands from the `Makefile` to `compile_commands.json` so `clangd` functions correctly.
7. **cppcheck**: Static type checker.
8. **git**: Version control for tracking progress and milestones.
9. **python3-pip**: Used to install `cpplint`.
10. **libgtest-dev**: Google Test library for unit testing.
11. **clang-format**: clang formatter.