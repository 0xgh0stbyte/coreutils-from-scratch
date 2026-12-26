# gh0stutils

An educational reimplementation of Linux core utilities using C and x86-64 assembly.

The project focuses on understanding low-level programming, Linux system calls, memory management, pointers, compilation and linking by implementing utilities from scratch.

## Objectives

- Minimize dependencies on the C standard library.
- Interact directly with the Linux kernel through system calls.
- Develop reusable C and assembly functions.
- Understand executable structure and reverse engineering.
- Eventually remove the dependency on the standard C runtime.

## Utilities

| Utility | Description | Status |
|---|---|---|
| `true` | Return a successful exit status | Implemented |
| `false` | Return an unsuccessful exit status | Implemented |
| `echo` | Display arguments on standard output | In development |
| `yes` | Repeatedly output a string | Planned |
| `pwd` | Display the current working directory | Planned |
| `cat` | Read and display file contents | Planned |
| `wc` | Count lines, words and bytes | Planned |
| `ls` | List directory contents | Planned |

## Requirements

- Linux (x86-64)
- GCC
- GNU Make
- Git

## Building

```bash
git clone https://github.com/0xgh0stbyte/gh0stutils.git
cd gh0stutils
make
```

Compiled executables are generated in the `bin/` directory.

## Usage

```bash
./bin/true
./bin/false
./bin/true --version
./bin/false --help
```

## Project structure

```text
gh0stutils/
├── Makefile
├── src/
│   ├── true.c
│   ├── false.c
│   ├── echo.c
│   └── lib/
│       ├── my_printf.s
│       ├── string_equal.c
│       └── show_version.c
├── obj/
└── bin/
```

## Cleaning build files

```bash
make clean
```

## Development status

This project is under active development and is intended for educational purposes. It is not a production-ready replacement for GNU coreutils.

The current implementation uses custom functions and direct Linux system calls for output while still relying on the default C runtime startup.

## Author

[0xgh0stbyte](https://github.com/0xgh0stbyte)
