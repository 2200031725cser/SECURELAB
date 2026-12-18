# SECURELAB - Mission 22: Final Security Assessment

## 1. Objective

Conduct a comprehensive security assessment of the Kali Linux system by
examining user accounts, firewall configuration, SSH exposure, running
services, listening ports, kernel security parameters, file permissions,
special permissions, Linux capabilities, legacy software, and pending
package updates.

## 2. Environment

- Operating System: Kali Linux
- Environment: VirtualBox Virtual Machine
- Project Directory: /media/sf_SECURELAB
- Assessment: Mission 22 - Final Security Challenge

## 3. Assessment Areas

### 3.1 Firewall Configuration

Status: PASS

The UFW firewall is active.

Configuration observed:
- Default incoming traffic: Denied
- Default outgoing traffic: Allowed
- Default routed traffic: Denied
- Firewall logging: Enabled at low level
- No explicit incoming allow rules identified

Assessment:
The firewall configuration provides a restrictive baseline by denying
unsolicited incoming connections.

### 3.2 SSH Security

Status: PASS

- SSH service is installed.
- SSH service is disabled.
- SSH service is inactive.
- Port 22 is not listening.

Assessment:
The SSH server is not currently exposed to network connections.

### 3.3 Listening Ports and Services

Status: PASS

The assessment identified a containerd listener on the loopback
interface at 127.0.0.1:42269.

No externally exposed SSH listener was identified.

Assessment:
The observed listening service is bound to the loopback interface,
reducing exposure to external network connections.

### 3.4 Running Services

Status: REVIEW

A total of 21 running service units were observed.

Services include NetworkManager, Docker, containerd, cron, LightDM,
Polkit, systemd services, and VirtualBox guest utilities.

Assessment:
Most observed services are consistent with a Kali Linux desktop and
security-testing environment. Services should be disabled only when
their functionality is unnecessary.

### 3.5 User Account Security

Status: REVIEW

The assessment identified the root account and regular user accounts.

The accounts Alice and Bob were identified with interactive shells
and passwords configured. No login history was identified for these
accounts during the checks performed. Neither account was identified
as a member of the sudo group.

Assessment:
Unused accounts should be reviewed and disabled or removed if they
are not required.

### 3.6 Critical File Permissions

Status: PASS

The following permissions were observed:

- /etc/passwd: 644
- /etc/group: 644
- /etc/shadow: 640
- /etc/gshadow: 640
- /etc/sudoers: 440

Assessment:
The inspected critical system files have appropriate restrictive
permissions.

### 3.7 SUID and SGID Files

Status: REVIEW

The scan identified 51 entries with SUID or SGID permissions,
including executables associated with system administration,
authentication, mounting, networking, wireless security tools,
and Docker overlay storage.

Assessment:
Special permissions are required by certain Linux utilities.
The entries should be reviewed periodically, particularly for
unnecessary privileged executables.

No specific exploitable SUID/SGID misconfiguration was confirmed
during this assessment.

### 3.8 World-Writable Files

Status: PASS

The scan identified zero world-writable regular files outside
the excluded temporary and device directories.

Assessment:
No unexpected world-writable regular files were identified
during the scan.

### 3.9 Linux File Capabilities

Status: REVIEW

Four files with Linux capabilities were identified:

- /usr/lib/nmap/nmap
- /usr/lib/x86_64-linux-gnu/gstreamer1.0/gstreamer-1.0/gst-ptp-helper
- /usr/bin/dumpcap
- /usr/bin/fping

Assessment:
The capabilities are associated with networking, packet capture,
and network diagnostic functionality.

These permissions should be retained only when required by the
installed tools and authorized laboratory activities.

### 3.10 Legacy RSH/RLOGIN Software

Status: REVIEW

The rsh-redone-client package is installed.

Executables identified:
- /usr/bin/rsh-redone-rsh
- /usr/bin/rsh-redone-rlogin

No listener was identified on ports 513 or 514.
No active RSH/RLOGIN server service was identified.

Assessment:
Legacy remote-shell utilities do not provide the security protections
expected from modern SSH-based communication.

Recommendation:
Remove the package if legacy compatibility testing is not required.

### 3.11 Kernel Security Parameters

Status: PASS

The following hardening parameters were applied and verified:

- kernel.dmesg_restrict = 1
- kernel.kptr_restrict = 2

Assessment:
These settings restrict access to kernel information and reduce
unnecessary exposure of sensitive kernel details.

### 3.12 Pending Package Updates

Status: FAIL - HIGH PRIORITY

The package assessment identified 1,120 pending package updates
after refreshing the package repository information.

Assessment:
The large number of pending updates indicates that the system
requires maintenance.

Not all pending updates are necessarily security updates.
A detailed package-level security review is required to identify
security-related updates.

Recommendation:
Review package updates, prioritize security fixes, and perform
a controlled system upgrade after backing up the laboratory
environment and confirming compatibility.

## 4. Summary of Findings

| Finding | Status | Priority |
|---------|--------|----------|
| Firewall active with restrictive defaults | PASS | Low |
| SSH disabled and port 22 closed | PASS | Low |
| Critical file permissions | PASS | Low |
| World-writable file scan | PASS | Low |
| Kernel hardening parameters | PASS | Low |
| Listening service exposure | PASS | Low |
| Running services | REVIEW | Medium |
| User account review | REVIEW | Medium |
| SUID/SGID executables | REVIEW | Medium |
| Linux file capabilities | REVIEW | Medium |
| Legacy RSH/RLOGIN utilities | REVIEW | Medium |
| Pending package updates (1,120) | FAIL | High |

## 5. Recommended Remediation

1. Review and install pending package updates in a controlled manner.
2. Verify whether Alice and Bob accounts are required.
3. Remove legacy RSH/RLOGIN client utilities if unnecessary.
4. Review SUID/SGID executables periodically.
5. Review file capabilities and remove unnecessary privileges.
6. Review running services and disable unnecessary services.
7. Maintain the restrictive firewall configuration.
8. Keep SSH disabled unless remote administration is required.
9. Continue monitoring system security and configuration changes.

## 6. Evidence Directory

All assessment evidence is stored in:

evidence/mission22/

Evidence files include:

- account_audit.txt
- account_ssh_audit.txt
- critical_file_permissions.txt
- file_capabilities.txt
- firewall_assessment.txt
- firewall_baseline.txt
- firewall_rules.txt
- kernel_security_after.txt
- listening_ports.txt
- listening_services.txt
- pending_update_count.txt
- pending_updates.txt
- rsh_rlogin_assessment.txt
- running_services.txt
- ssh_security.txt
- suid_sgid_files.txt
- world_writable_files.txt

## 7. Conclusion

The Kali Linux system demonstrates several effective security
configurations, including an active firewall with restrictive
incoming rules, disabled SSH access, appropriate permissions
on critical system files, kernel hardening, and no unexpected
world-writable files identified during the assessment.

The primary concern is the large number of pending package
updates. Additional review is recommended for unused accounts,
legacy remote-shell utilities, special-permission executables,
and file capabilities.

The assessment provides a documented security baseline for
the SECURELAB environment and identifies areas for continued
hardening and maintenance.

End of Mission 22 Assessment.
