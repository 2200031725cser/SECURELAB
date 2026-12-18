# SECURELAB Mission 11
## Security Protection Demonstration

### 1. Objective

The objective of this mission is to demonstrate common executable
security protections and understand how these protections help
mitigate memory-related vulnerabilities.

### 2. Environment

- Operating System: Kali Linux
- Architecture: x86-64
- Compiler: GCC 16.2.0
- Tools: checksec, readelf, file

### 3. Program Description

The program uses a fixed-size buffer and safely copies input
using snprintf with the destination buffer size.

Source file:

src/mission11/protection_demo.c

The program displays the received input and exits successfully.

### 4. Protected Executable

The protected executable was compiled using:

- -fstack-protector-strong
- -fPIE
- -pie
- -Wl,-z,noexecstack

Executable:

bin/mission11/protected_demo

### 5. Protected Executable Security Analysis

checksec results:

- RELRO: Partial RELRO
- Stack Canary: Found
- NX: Enabled
- PIE: Enabled
- RPATH: No RPATH
- RUNPATH: No RUNPATH

The file command identified the executable as a 64-bit
ELF PIE executable.

The GNU_STACK program header showed RW permissions without
execute permission, confirming a non-executable stack.

The symbol table contained __stack_chk_fail, supporting
the presence of stack-canary instrumentation.

### 6. ASLR Verification

The kernel ASLR configuration was checked using:

cat /proc/sys/kernel/randomize_va_space

The result was:

2

This indicates full address-space randomization.

Memory mappings were examined across separate executions
of /usr/bin/cat. The observed memory addresses differed
between executions.

### 7. Unprotected Executable

A comparison executable was compiled using:

- -fno-stack-protector
- -fno-pie
- -no-pie
- -Wl,-z,noexecstack

Executable:

bin/mission11/unprotected_demo

### 8. Security Comparison

| Protection | Protected | Unprotected |
|------------|-----------|-------------|
| RELRO | Partial | Partial |
| Stack Canary | Enabled | Disabled |
| NX | Enabled | Enabled |
| PIE | Enabled | Disabled |
| RPATH | None | None |
| RUNPATH | None | None |

### 9. Execution Testing

Both executables were run successfully.

Output:

Mission 11: Security Protection Demonstration
Input received: SECURELAB Mission 11
Program completed successfully.

The normal functionality remained the same in both executables.

### 10. Security Concepts

Stack Canary:
A guard value is placed near vulnerable stack data and
checked before a function returns. It helps detect certain
stack corruption attempts.

NX:
Memory regions marked non-executable cannot execute code.
This reduces the risk of executing code from the stack.

PIE:
Position Independent Executables can be loaded at different
memory addresses, supporting address randomization.

ASLR:
Address Space Layout Randomization changes memory locations
between program executions, making addresses less predictable.

Defense in Depth:
Multiple security mechanisms work together. A single protection
does not provide complete security.

### 11. Conclusion

Mission 11 demonstrated how compiler and operating-system
security mechanisms can improve executable security.

The protected executable included stack-canary protection,
NX, and PIE. The comparison executable disabled stack-canary
protection and PIE while retaining NX.

Both executables ran successfully, demonstrating that security
protections can be evaluated independently from normal program
functionality.

The mission highlights the importance of defense in depth.
