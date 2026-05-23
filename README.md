# Hangman (C++)

Simple console Hangman game in a single `hangman.cpp` file.

Build (Windows with MinGW or WSL) and run:

```bash
# using Makefile
make
./hangman

# or compile directly
g++ -std=c++17 -O2 -Wall hangman.cpp -o hangman
./hangman
```

On Windows (Command Prompt):

```bat
g++ -std=c++17 -O2 -Wall hangman.cpp -o hangman.exe
hangman.exe
```

If you prefer a quick run helper, use `run.bat`.
