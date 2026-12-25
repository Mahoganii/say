# SAY
**A tiny echo tool written in C**

SAY is a lightweight command-line utility that prints text to the terminal. It supports basic arguments like customizable repetition or version information.

**Features:**
- Prints text to the terminal
- Repeat text a specified number of times
- Infinite repetition
- --help / -h for usage information
- --version / -v for version information

**Usage:**

```
say "Hello World!"
Hello World!

say --repeat 3 "Repeat this text"
Repeat this text
Repeat this text
Repeat this text

say --repeat -1 "Infinity"
Infinity
Infinity
Infinity
... (Infinite times, until you interrupt)
```
Current version: v0.3.1

Author: Mahoganii (2026)
