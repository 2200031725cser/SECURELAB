# Mission 6: Two Processes Need to Talk

## Objective
Understand Inter-Process Communication (IPC) using pipes and compare message passing with shared memory.

## Experiment
Created a C program named `pipe_ipc.c` using the pipe and fork system calls.

The parent process sends a message through the pipe, and the child process receives it.

## Implementation
- `pipe()` creates the communication channel.
- `fork()` creates the child process.
- `write()` sends data from the parent.
- `read()` receives data in the child.
- `close()` closes unused pipe ends.
- `waitpid()` waits for the child process.

## Observation

Output:

`Child received: Hello from the parent`

The experiment successfully demonstrated communication between two processes.

## Pipe vs Shared Memory

| Pipe | Shared Memory |
|---|---|
| Kernel-managed communication channel | Common memory region accessible by multiple processes |
| Uses read() and write() | Processes access shared data directly |
| Message passing | Direct memory access |
| Kernel manages data flow | Requires synchronization |

## Security Control
- Restrict access to IPC endpoints.
- Validate received messages.
- Prevent unauthorized process access.
- Use mutexes or semaphores for shared-memory synchronization.
- Apply least privilege.

## Security Importance
Secure IPC requires protecting both communication data and communication endpoints.

## Conclusion
The experiment demonstrated successful parent-child communication using pipes and explained the security considerations involved in IPC and shared memory.
