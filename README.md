# Simple C++ Application with Jenkins Pipeline

A basic C++ application demonstrating a complete CI/CD pipeline with Jenkins.

## Project Structure

```
.
├── src/
│   └── main.cpp          # Main application code
├── tests/
│   └── test.cpp          # Unit tests
├── CMakeLists.txt        # CMake build configuration
├── Jenkinsfile           # Jenkins pipeline definition
└── README.md             # This file
```

## Prerequisites

- CMake (>= 3.10)
- C++17 compatible compiler (g++, clang++, MSVC)
- Jenkins withCMake plugin installed

## Local Build

```bash
# Create build directory
mkdir build && cd build

# Configure project
cmake ..

# Build
make

# Run the application
./simple_app

# Run tests
./test
```

## Jenkins Pipeline Setup

1. Create a new Jenkins pipeline job
2. Configure the pipeline to use the Jenkinsfile from your repository
3. Set up the following environment variables in Jenkins:
   - `GITHUB_USER`: Your GitHub username/organization
   - `GITHUB_REPO`: Repository name

The pipeline will:
- Checkout the code
- Build the application using CMake
- Run the executable to verify it works
- Package the binary into a tar.gz file

## GitHub Setup

1. Create a new repository on GitHub
2. Push this code to the repository
3. In Jenkins, configure the Git SCM with your repository URL
4. Set up webhooks or polling for automatic builds on push

## Features

- Simple calculator class with addition and multiplication
- Unit tests included
- Complete Jenkins declarative pipeline
- CMake build system for cross-platform compatibility
