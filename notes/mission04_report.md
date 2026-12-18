# Mission 4: Can One Process Read Another?

## Objective
Observe a process's virtual address space and understand why a pointer from one process cannot normally be used by another process.

## Experiment
Created and compiled `address_space.c`. The program declared a local integer variable named `secret`, printed its process ID and memory address, and remained active for inspection.

Inspected the process memory mappings through `/proc/<PID>/maps`.

## Observations

- Process ID: 23858
- Variable address: `0x7ffefbf40154`
- Variable value: `12345`
- Stack memory range: `0x7ffefbf22000–0x7ffefbf43000`

The variable address falls inside the stack memory range.

Other observed memory regions included the executable, heap, shared libraries, dynamic linker, and kernel-provided virtual memory regions.

## Concept Learned
Each process has its own virtual address space. Virtual addresses are translated using process-specific memory mappings and hardware-assisted address translation.

An ordinary process cannot directly access another process's memory simply by using its virtual address. The operating system and Memory Management Unit (MMU) enforce process isolation.

## Security Importance
Process isolation prevents unauthorized processes from directly reading or modifying another process's private memory. This protects sensitive application data and helps maintain system security.

## Verification
Successfully inspected `/proc/23858/maps` and confirmed that the address of the local variable `secret` belongs to the `[stack]` mapping.

## Conclusion
The experiment demonstrated how Linux organizes process memory and how virtual memory isolation protects processes from unauthorized access.
