# Mission 10: The Dangerous Array

## 1. Objective

The objective of this mission was to understand how an unchecked memory copy can cause a buffer overflow and demonstrate the consequences of writing beyond the allocated buffer boundary.

## 2. Environment

- Operating System: Kali Linux
- Programming Language: C
- Compiler: GCC
- Buffer Size: 16 bytes

## 3. Program Description

The program declares a character buffer of 16 bytes and attempts to copy a longer input string into it using the `memcpy()` function.

The copy operation does not perform destination buffer boundary checking.

## 4. Source Code

```c
char buffer[16];

const char input[] = "THIS_INPUT_IS_LONGER_THAN_SIXTEEN";

memcpy(buffer, input, strlen(input) + 1);
```

The program attempts to copy 34 bytes into a buffer that can hold only 16 bytes.

## 5. Compilation

The program was compiled using:

```bash
gcc -Wall -Wextra -O0 -g memory_overflow_demo.c -o memory_overflow_demo
```

GCC generated the following warning:

```text
warning: ‘memcpy’ writing 34 bytes into a region of size 16 overflows the destination
```

This warning identified a potential buffer overflow in the program.

## 6. Execution Results

The program was executed in Kali Linux.

Observed output:

```text
Copying 34 bytes into a 16-byte buffer...
Program reached the end of the copy.
Segmentation fault
```

The program executed the copy operation and printed the message following the copy. However, it subsequently terminated with a segmentation fault.

## 7. Memory Diagram

The intended buffer allocation:

```text
buffer: 16 bytes

+----+----+----+----+----+----+----+----+
|  0 |  1 |  2 |  3 |  4 |  5 |  6 |  7 |
+----+----+----+----+----+----+----+----+
|  8 |  9 | 10 | 11 | 12 | 13 | 14 | 15 |
+----+----+----+----+----+----+----+----+
```

The attempted copy:

```text
Destination buffer: 16 bytes
Input data:         34 bytes

+----------------+--------------------------------------+
|  Valid buffer  | Data beyond buffer boundary          |
|    16 bytes    | Additional 18 bytes                  |
+----------------+--------------------------------------+
```

The program attempted to write beyond the allocated buffer boundary, resulting in undefined behavior.

## 8. Security Implications

Writing beyond the boundaries of a buffer can corrupt adjacent memory.

the environment, memory corruption may cause unexpected behavior, program crashes, or security vulnerabilities.

## 9. Answers to Questions

### Q1. What does writing beyond a buffer mean?

Writing beyond a buffer means storing data at memory locations outside the memory region allocated for that buffer.

In this experiment, the buffer was allocated 16 bytes, but the program attempted to copy 34 bytes into it.

### Q2. Why is memory corruption a security problem?

Memory corruption can modify data or control information belonging to other parts of a program. This can cause unexpected behavior, crashes, or security vulnerabilities.

### Q3. Why are bounds-checked operations safer?

Bounds-checked operations verify that the amount of data being written does not exceed the destination's capacity.

This prevents out-of-bounds writes and reduces the possibility of memory corruption.

## 10. Conclusion

Mission 10 demonstrated the dangers of unchecked memory copying.

The compiler detected that the program attempted to copy 34 bytes into a 16-byte buffer. During execution, the program printed its completion message before terminating with a segmentation fault.

This experiment illustrates why programmers must ensure that memory operations respect buffer boundaries and use safer programming practices.
