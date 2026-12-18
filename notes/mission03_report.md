# Mission 3 – Process Detective

## 1. Objective
To investigate Linux process information through the `/proc` virtual filesystem and develop a Bash-based process security inspector.

## 2. Question
How does Linux expose process information, including process identity, memory usage, execution state and security attributes?

## 3. Prediction
A running process should have a corresponding directory under `/proc/<PID>`. Its status file should expose information such as PID, PPID, UID, GID, memory usage and thread count.

## 4. Experiment
A Bash script named `proc_inspector.sh` was created to accept a process ID and inspect its information.

A test process was started using:

`sleep 600 &`

The process was inspected using:
- `ps`
- The custom process inspector script
- `/proc/22958`
- `/proc/22958/status`

## 5. Observation

The test process produced these results:

| Attribute | Observed value |
|---|---|
| PID | 22958 |
| PPID | 21184 |
| UID | 1000 |
| GID | 1000 |
| Process state | S (sleeping) |
| Threads | 1 |
| VmSize | 16,112 KB |
| VmRSS | 7,780 KB |
| Open file descriptors | 3 |
| CapEff | 0000000000000000 |
| NoNewPrivs | 0 |
| Seccomp | 0 |

The `/proc/22958` directory contained entries such as `cmdline`, `status`, `fd`, `maps`, `exe` and `cwd`.

## 6. Concept

The `/proc` filesystem is a virtual filesystem maintained by the Linux kernel. It exposes information about running processes and other kernel data.

- PID identifies a process.
- PPID identifies its parent process.
- UID and GID identify the process credentials.
- VmSize represents virtual memory usage.
- VmRSS represents resident memory.
- Threads indicates the number of execution threads.
- CapEff represents effective Linux capabilities.
- Seccomp indicates the process's system-call filtering mode.

## 7. Security Relevance

Process inspection is useful for security monitoring and incident investigation.

It helps identify process ownership, unexpected execution, resource usage and privilege-related information.

Access to process information is controlled by Linux permissions and other security mechanisms.

## 8. Verification

The custom Bash script successfully inspected the test process.

Its output was compared with the information exposed by `/proc/22958/status` and the `ps` command.

The values were consistent across the inspection methods.

## 9. Reflection

This mission demonstrated how Linux exposes process metadata through `/proc`.

It also showed how a simple Bash script can automate process inspection and collect security-relevant information.

## 10. Evidence

- Script: `src/mission03/proc_inspector.sh`
- Evidence: `evidence/mission03/process_evidence.txt`
- Screenshot: `evidence/mission03/mission03_process_inspection.png`
