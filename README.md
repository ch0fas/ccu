# ccu
Chofas' Computer Utilities is a *very* opinionated set of utilities for my computer. Written mostly in C but I may use other languages in the future

## Installation Guides
For any C programs, installation is as simple as downloading the source file, compiling it and placing the object file in your bin folder. Just give it the necessary permissions and you are good to go.

All utilities only use the standard libraries for their respective languages, so there shouldn't be any problems with environment dependencies. If you have any problems or suggestions feel free to open an issue on the repo!

> [!IMPORTANT]
> These scripts are tested on Linux, and more specifically, in a POSIX compliant shell. These should work on any Linux distro or MacOS version. If you are a Windows user, best of luck using any of these.
# Quick-CC
A new version of Quick-C, written in C instead of Bash for ease of development.

***USAGE***
```
qcc <source_file.c>
```
Quick-CC is a learning tool for C, which accelerates the two-step process of compiling and running a C program. Running qcc both compiles a source file and runs its generated object file on the spot.

Since this is a terminal tool, any compilation errors appear in full and are not obfuscated by the script.

# wt
(W)hat (T)ime is a terminal clock that also gives you the date, that is all

***USAGE***
```
wt
```

NOTE: I am not from the US, so the date is presented in dd/mm/yyyy format. Feel free to change it to fit your american sensibilities.
