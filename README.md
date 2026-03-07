# Laboratory Work 2 — Task 4: Text File Reading and Writing

## Overview
This repository contains the implementation of Task 4 for Laboratory Work 2.  
The goal of this task is to practice reading from and writing to text files in the C programming language.

The project is organized according to the Client–Interface–Server model, which ensures modularity, clarity, and maintainability of the code.

### Roles in This Project
- **Client** — `src/main.c`  
  Uses the functions for reading and writing text files.
- **Interface** — `include/product.h`  
  Declares the functions and data structures used by the client.
- **Server** — `src/product.c`  
  Implements the logic of reading from and writing to text files.

### Project Structure
```
tpmp-lab2-task4/
├── src/            # Source code: client and server modules (.c files)
│   ├── main.c      # Client: uses functions declared in the interface
│   └── product.c    # Server: implements file reading/writing logic
├── include/        # Interface: header files (.h files)
│   └── product.h    # Function prototypes and shared declarations
├── tests/          # Test input/output files
│   ├── input.txt            # Input data for the program
│   └── output.txt           # Program output (generated after run)
├── docs/           # Report and test documentation
│   └── test.md
└── Makefile        # Build rules
```

### The program determines:
- the **average price** of all products manufactured in the previous year,
- the **minimum price** among them,
- and prints all such products.

---

## Author
**Tanya Golovkova, group 10a**  
Faculty of Applied Mathematics and Computer Science  
Belarusian State University

---

## Usage

### Build the project
To compile the program, run:
```bash
make
```

The compiled executable will appear in:
```
bin/program
```

### Run the program
```bash
./bin/program input.txt output.txt
```

Where:
- `input.txt` — file containing product data   
- `output.txt` — file where the program will write results  

### Run tests
If automated tests are implemented:
```bash
make check
```

### Clean build artifacts
```bash
make clean
```

---

## Additional Notes
- The project strictly follows the CIS structure:
  - all `.c` files are stored in `src/`,
  - header files in `include/`,
  - test data in `tests/`,
  - documentation in `docs/`.
- The Makefile supports standard targets: `all`, `clean`, and optionally `check`.
- This repository is added as a Git submodule to the main laboratory work repository (`tpmp-gr10a-lab2-tatttti`).
- Development follows the branching rules from the “Requirements for Repositories”:
  - each logical part of the task is implemented in a separate `feature/...` branch,
  - branches are pushed to GitHub,
  - merged into `main` after completion.

