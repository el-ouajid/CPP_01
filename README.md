# C++ Module 01 · Object lifetime and references

[C++ coursework index](https://github.com/el-ouajid/42-cursus#c98-coursework) · [Previous module (CPP_00)](https://github.com/el-ouajid/CPP_00) · [Next module (CPP_02)](https://github.com/el-ouajid/CPP_02)

Object lifetimes, pointers, references, and streams. Coursework from the 42 Network, built with the C++98 standard.

| Exercise | Focus | Executable |
| --- | --- | --- |
| [ex00](ex00/) | Zombie lifetime | `zombie` |
| [ex01](ex01/) | Zombie horde | `zombieHorde` |
| [ex02](ex02/) | Pointers and references | `brain` |
| [ex03](ex03/) | Weapon references | `weapon` |
| [ex04](ex04/) | File string replacement | `Sed` |
| [ex05](ex05/) | Member function pointers | `Harl` |

## Build and run

Use Make and a C++ compiler. Build each exercise from the repository root by passing its directory to Make.

```sh
make -C ex00
./ex00/zombie
```

For the file replacement exercise, run `./ex04/Sed <file> <search> <replacement>` on a text file. It writes a sibling file with the `.replace` suffix.
