# Mission 1 – Who Are You? Linux Identity and Permissions

## 1. Objective
To understand how Linux identifies a process using the Real User ID (UID), Effective User ID (EUID), Real Group ID (GID), and Effective Group ID (EGID).

## 2. Question
How does Linux identify a running process, and how are user and group identities used when checking access permissions?

## 3. Prediction
The program is expected to display the current user's real and effective user and group IDs. When executed as a normal user, the real and effective IDs are expected to match.

## 4. Experiment
A C program named `identity.c` was created using the following system calls:

- `getuid()` – retrieves the real user ID.
- `geteuid()` – retrieves the effective user ID.
- `getgid()` – retrieves the real group ID.
- `getegid()` – retrieves the effective group ID.

The program was compiled using GCC and executed on Ubuntu 26.04.1 LTS.

## 5. Observation

The program produced the following results:

| Identity | Observed value |
|---|---:|
| Real UID | 1000 |
| Effective UID | 1000 |
| Real GID | 1000 |
| Effective GID | 1000 |

The Linux `id` command confirmed:

- Username: mahesh
- UID: 1000
- Primary GID: 1000
- Supplementary groups: adm, cdrom, sudo, dip, plugdev, users, lpadmin and lxd.

The real and effective IDs were identical during this experiment.

## 6. Concept

**UID:** Identifies the user associated with a process.

**EUID:** Determines the user identity normally used by the kernel when checking permissions.

**GID:** Identifies the process's real group identity.

**EGID:** Determines the effective group identity used for group-based permission checks.

Authentication verifies who a user is, while authorization determines what that user or process is permitted to access.

This experiment demonstrates the identity information that Linux uses as part of its access-control decisions.

## 7. Security Relevance

Linux uses user and group identities to enforce access restrictions. Correct permission checks help prevent unauthorized access to confidential files and resources.

This supports the confidentiality objective of the CIA triad by restricting access to authorized users.

## 8. Verification

The program compiled successfully with GCC and executed without errors.

The output was cross-checked using the Linux `id` command. Both sources reported matching UID and primary GID values.

## 9. Reflection

This experiment demonstrated how Linux represents process identity using user and group IDs. It also showed that real and effective identities can be inspected programmatically using standard Linux system calls.

## 10. Evidence

- Source code: `src/mission01/identity.c`
- Executable: `bin/mission01/identity`
- Terminal evidence: `evidence/mission01/identity_evidence.txt`
- Screenshot: `evidence/mission01/mission01_identity.png`
