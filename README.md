# gh0stutils

An educational reimplementation of Linux core utilities using C23 and x86-64 assembly.

The project focuses on low-level programming, Linux system calls, memory management, pointers, compilation, linking, reverse engineering and software reliability by implementing utilities from scratch.

Alongside utility development, the project explores differential fuzzing and automated testing to identify implementation errors and understand software behaviour.

## Objectives

- Minimize dependencies on the C standard library.
- Interact directly with the Linux kernel through system calls.
- Develop reusable C and assembly functions.
- Understand executable structure and reverse engineering.
- Explore memory management and low-level debugging.
- Develop automated testing and differential fuzzing infrastructure.
- Identify implementation errors and unexpected behaviour.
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

### Build requirements

- Linux (x86-64)
- GCC with C23 support
- GNU Make
- Git

### Testing requirements

- Python 3
- GNU coreutils

### Optional development tools

- GDB
- objdump
- readelf
- strace

## Building

```bash
git clone https://github.com/0xgh0stbyte/gh0stutils.git
cd gh0stutils
make
```

Compiled executables are generated in the `bin/` directory, while intermediate object files are stored in `obj/`.

## Usage

```bash
./bin/true
./bin/false
./bin/true --version
./bin/false --help
./bin/echo Hello World
./bin/echo -n Hello World
```

## Project structure

```text
gh0stutils/
├── .gitignore
├── LICENSE
├── Makefile
├── README.md
├── src/
│   ├── true.c
│   ├── false.c
│   ├── echo.c
│   └── lib/
│       ├── my_printf.s
│       ├── string_equal.c
│       └── show_version.c
├── tests/
│   └── fuzz/
│       └── fuzz_echo.py
├── obj/
└── bin/
```

| Directory | Purpose |
|---|---|
| `src/` | Utility implementations |
| `src/lib/` | Reusable C and assembly functions |
| `tests/` | Testing infrastructure |
| `tests/fuzz/` | Fuzzing scripts |
| `obj/` | Generated object files |
| `bin/` | Compiled executables |

Generated build files are excluded from version control.

## Testing and fuzzing

The project includes a Python-based differential fuzzer that compares the behaviour of the custom `echo` implementation against GNU `echo`.

Identical generated inputs are passed to both executables, and their standard output and exit statuses are compared.

### Current capabilities

- Random alphanumeric input generation.
- Input lengths between 0 and 2,000 characters.
- 1,000 test iterations per execution.
- Byte-for-byte standard output comparison.
- Exit status comparison.
- Two-second execution timeout per process.
- Mismatch reporting.
- Passed and failed test counters.

### Running the fuzzer

From the repository root:

```bash
make
python3 tests/fuzz/fuzz_echo.py
```

### Planned testing improvements

- Numeric input generation.
- Raw byte input generation.
- Multiple command-line arguments.
- Command-line option testing.
- Boundary-value testing.
- Reproducible random seeds.
- Crash and timeout handling.
- Regression testing.
- Memory safety analysis.
- Fuzzing additional utilities.

The current fuzzer provides limited input coverage. Passing all generated tests does not guarantee the absence of implementation errors or vulnerabilities.

## Cleaning build files

```bash
make clean
```

## Development status

This project is under active development and is intended for educational and research purposes. It is not a production-ready replacement for GNU coreutils.

The current implementation uses custom functions and direct Linux system calls for output while still relying on the default C runtime startup.

Compatibility with GNU coreutils is an ongoing objective rather than a guarantee.

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for details.

## Author

[0xgh0stbyte](https://github.com/0xgh0stbyte)
