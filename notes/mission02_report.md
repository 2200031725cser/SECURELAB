# Mission 2 – Meet the Kernel

## 1. Objective
To observe how an application communicates with the Linux kernel through system calls and understand the boundary between user space and kernel space.

## 2. Question
How does an application request operating-system services, such as creating, writing and closing a file?

## 3. Prediction
The program is expected to create a file, write a message into it and close it. Using `strace` should reveal the system calls involved in these operations.

## 4. Experiment
A C program named `syscall_demo.c` was created using the following functions:

- `open()` – requests file creation or opening.
- `write()` – requests writing data to the file.
- `close()` – requests closing the file descriptor.

The program was compiled using GCC and executed on Ubuntu 26.04.1 LTS.

The `strace` utility was used to trace the `openat`, `write` and `close` system calls.

## 5. Observation

The program successfully created `hello.txt` and wrote:

`Hello from user space!`

The file size was 23 bytes.

The observed system calls included:

| System call | Observation |
|---|---|
| `openat()` | Opened or created `hello.txt`; returned file descriptor 3 |
| `write()` | Successfully wrote 23 bytes |
| `close()` | Successfully closed file descriptor 3 |

The trace also showed file operations involving the dynamic linker cache and the C standard library during program startup.

The program terminated with exit status 0.

## 6. Concept

### User Space
Applications normally execute in user space with restricted privileges. They cannot directly perform privileged kernel operations.

### Kernel Space
The kernel manages system resources, including files, memory, processes and hardware. It checks and mediates requests made by applications.

### System Calls
System calls provide a controlled interface through which applications request services from the kernel.

### Trusted Computing Base (TCB)
The Trusted Computing Base consists of the components that must be trusted to enforce the system's security. The operating-system kernel is a central component because it enforces access controls and manages protected resources.

## 7. Application-to-Kernel Diagram

Application (User Space)
        |
        v
System Call Interface
        |
        v
Linux Kernel (Kernel Space)
        |
        v
File System / Storage Resource

## 8. Security Relevance

Applications should not directly control hardware because unrestricted access could bypass operating-system security controls and affect other processes or system resources.

Kernel mediation provides controlled access, permission enforcement and resource isolation.

## 9. Verification

The experiment was verified through:

- Successful compilation using GCC.
- Successful execution of the C program.
- Confirmation of the generated file contents.
- Verification of file permissions.
- System call tracing using `strace`.

The observed `openat()`, `write()` and `close()` calls confirmed the expected file operations.

## 10. Reflection

This mission demonstrated how applications communicate with the Linux kernel through system calls. The `strace` utility helped reveal the operating-system operations occurring behind a simple file-writing program.

It also demonstrated why kernel mediation is important for operating-system security.

## 11. Evidence

- Source code: `src/mission02/syscall_demo.c`
- Executable: `bin/mission02/syscall_demo`
- Generated file: `evidence/mission02/output/hello.txt`
- System call evidence: `evidence/mission02/syscall_evidence.txt`
- Screenshot: `evidence/mission02/mission02_strace.png`
