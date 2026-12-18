# SECURELAB
## Linux Operating System Security Laboratory
### Final Project Report

---

## 1. Introduction

SECURELAB is a practical Linux Operating System Security project involving 22 missions designed to study Linux operating system internals, security mechanisms, access control, process management, memory protection, system hardening, and security auditing.

The project was conducted using Kali Linux in a virtualized environment. Each mission involved practical experimentation, analysis of system behavior, implementation or evaluation of security mechanisms, and documentation of results.

The project emphasizes understanding how operating systems provide security and how improper configurations, programming errors, and excessive privileges can introduce vulnerabilities.

## 2. Project Objectives

The primary objectives of SECURELAB are:

- Understand Linux user and group identity management.
- Study Linux permissions and access control.
- Explore system calls and kernel interaction.
- Analyze process creation, execution, and management.
- Examine process memory and address spaces.
- Demonstrate race conditions and synchronization mechanisms.
- Understand inter-process communication.
- Explore Linux capabilities and privilege management.
- Study memory safety and protection mechanisms.
- Investigate file integrity and security monitoring.
- Understand container isolation and application confinement.
- Explore AppArmor security enforcement.
- Compare access control models.
- Perform Linux system hardening.
- Configure and evaluate secure remote access.
- Conduct a comprehensive Linux security assessment.

## 3. Laboratory Environment

| Component | Configuration |
|---|---|
| Project Name | SECURELAB |
| Operating System | Kali Linux |
| Environment | Oracle VirtualBox Virtual Machine |
| Architecture | x86_64 |
| Project Directory | /media/sf_SECURELAB |
| Programming Languages | C, Python, Shell Script |
| Security Tools | Linux system utilities, GCC, GDB, strace, systemd, UFW, SSH, AppArmor |

## 4. Project Directory Structure

The project follows a structured organization:

- `src/` – Source code and scripts.
- `bin/` – Compiled programs.
- `evidence/` – Mission outputs, logs, audit results, and supporting evidence.
- `notes/` – Individual mission reports.
- `final_report/` – Consolidated report and screenshots.
- `README.md` – Project overview and documentation.

## 5. Mission Summary

### Mission 1 – Who Are You? Linux Identity and Permissions

Examined Linux user identity, group membership, and permission-related information.

### Mission 2 – Meet the Kernel

Explored the interaction between user-space programs and the Linux kernel through system calls.

### Mission 3 – Process Detective

Investigated process information using Linux process-related interfaces and system utilities.

### Mission 4 – Can One Process Read Another?

Examined process memory and address-space information and investigated process isolation.

### Mission 5 – Race Condition and Mutex Synchronization

Demonstrated a race condition using concurrent threads and evaluated mutex synchronization.

### Mission 6 – Two Processes Need to Talk

Explored inter-process communication using pipes.

### Mission 7 – Alice vs Bob

Investigated user-based access and security boundaries between different accounts.

### Mission 8 – The Permission Maze

Explored Linux file permissions and access control mechanisms.

### Mission 9 – Too Much Power

Investigated Linux capabilities and how privileges can be assigned independently of traditional root privileges.

### Mission 10 – The Dangerous Array

Demonstrated a buffer overflow caused by unsafe memory operations and examined its security implications.

### Mission 11 – Security Protection Demonstration

Explored memory protection mechanisms and their role in preventing unsafe program behavior.

### Mission 12 – The Secret File

Investigated protected file access and Linux permission-based security.

### Mission 13 – Can We Trust the File?

Examined file trust and integrity-related security concepts.

### Mission 14 – What Happened While I Was Away?

Explored system monitoring and the investigation of system activity using available records.

### Mission 15 – The Suspicious Application

Investigated the behavior of a suspicious application in a controlled laboratory environment.

### Mission 16 – Build Your First Container Sandbox

Explored container-based isolation and sandboxing concepts.

### Mission 17 – Linux Says No – AppArmor

Examined AppArmor application confinement and security policy enforcement.

### Mission 18 – Compare Access-Control Models

Compared different access control approaches and their security characteristics.

### Mission 19 – OS Hardening and Security Audit

Performed system hardening activities and evaluated Linux security configurations, services, network exposure, and security settings.

### Mission 20 – Secure Remote Access

Examined SSH configuration and secure remote access controls.

### Mission 21 – Who Protects the VM?

Investigated the virtual machine environment and security considerations associated with virtualization.

### Mission 22 – Final Security Assessment

Conducted a comprehensive security assessment of the laboratory system, including users, permissions, capabilities, services, network listeners, firewall configuration, SSH, kernel security settings, legacy services, and pending updates.

## 6. Security Assessment Findings

The final assessment identified the following observations.

### 6.1 Firewall Configuration

UFW was active.

The firewall configuration included:

- Default incoming traffic: Denied.
- Default outgoing traffic: Allowed.
- Default routed traffic: Denied.
- Logging: Enabled at low level.

No explicit incoming allow rules were identified during the final assessment.

### 6.2 SSH Configuration

The SSH service was installed but disabled and inactive at the time of the final assessment.

No SSH listener was detected on port 22.

### 6.3 System Services

Running services were reviewed to identify unnecessary services and potential attack surfaces.

The system contained approximately 21 running services during the assessment.

### 6.4 User Account Security

User accounts, password status, login shells, privileges, and account-related information were examined.

The Alice and Bob laboratory accounts were reviewed as part of the assessment.

### 6.5 File Permissions

Critical system file permissions were examined.

The following permissions were observed:

| File | Permission |
|---|---|
| /etc/passwd | 644 |
| /etc/group | 644 |
| /etc/shadow | 640 |
| /etc/gshadow | 640 |
| /etc/sudoers | 440 |

### 6.6 SUID and SGID Files

SUID and SGID files were enumerated and reviewed.

The assessment identified various entries, including standard system utilities and files associated with the laboratory environment.

The presence of these permissions requires contextual review rather than automatically indicating a vulnerability.

### 6.7 Linux Capabilities

Files with assigned Linux capabilities were identified and reviewed.

The capabilities found included those associated with networking and packet capture utilities.

### 6.8 World-Writable Files

The assessment did not identify world-writable regular files within the audited search scope.

Temporary directories and device directories were excluded from this particular check.

### 6.9 Legacy Remote Services

Legacy RSH/RLOGIN client software was present.

No active listeners on ports 513 or 514 were identified, and no related active services were observed.

Unused legacy software should be removed when it is not required.

### 6.10 Kernel Security Settings

The following kernel security settings were observed:

- `kernel.dmesg_restrict = 1`
- `kernel.kptr_restrict = 2`

These settings restrict access to kernel message information and kernel pointer information.

### 6.11 Pending Software Updates

The final assessment identified approximately 1,120 pending package updates.

This represents an important maintenance consideration.

Software updates should be reviewed and installed through a controlled maintenance process after appropriate backup and compatibility checks.

## 7. Security Recommendations

Based on the project experiments and final assessment, the following recommendations are proposed:

1. Keep the operating system and installed software updated.
2. Follow the principle of least privilege.
3. Review user accounts periodically.
4. Remove unnecessary packages and services.
5. Disable unused remote access services.
6. Maintain appropriate firewall rules.
7. Monitor system logs for suspicious activity.
8. Protect sensitive files through correct ownership and permissions.
9. Avoid unsafe memory operations in C programs.
10. Use synchronization mechanisms when handling shared resources.
11. Apply application confinement mechanisms when appropriate.
12. Review Linux capabilities carefully.
13. Maintain backups before system-level configuration changes.
14. Conduct periodic security assessments.

## 8. Learning Outcomes

Through the 22 missions, the project provided practical experience with:

- Linux operating system fundamentals.
- User and group management.
- File permissions and access control.
- System calls and kernel interaction.
- Process and memory analysis.
- Concurrency and synchronization.
- Inter-process communication.
- Linux capabilities.
- Memory safety.
- System monitoring.
- File integrity concepts.
- Container isolation.
- AppArmor.
- System hardening.
- SSH security.
- Virtualization security.
- Security auditing and risk identification.

## 9. Conclusion

SECURELAB provided a practical exploration of Linux operating system security through 22 structured missions.

The experiments demonstrated how Linux security mechanisms protect system resources and how weaknesses in permissions, application code, privilege management, and system configuration can introduce security risks.

The final assessment reinforced the importance of system hardening, regular maintenance, access control, service management, monitoring, and security auditing.

The project improved practical understanding of Linux security and provided experience in conducting controlled security experiments, collecting evidence, analyzing results, and documenting technical findings.

## 10. Evidence and Supporting Documentation

Supporting materials are organized within the project directory.

- Source code: `src/`
- Compiled programs: `bin/`
- Mission evidence: `evidence/`
- Individual mission reports: `notes/`
- Project documentation: `README.md`

Each mission's individual report contains more detailed information about the corresponding experiment and its observations.

---

**Project:** SECURELAB  
**Domain:** Linux Operating System Security  
**Missions Completed:** 22  
**Environment:** Kali Linux Virtual Machine  
**Purpose:** Educational and laboratory security research
