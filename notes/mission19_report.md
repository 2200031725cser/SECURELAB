# Mission 19: OS Hardening and Security Audit

## 1. Objective

The objective of Mission 19 was to perform a security audit of the Kali Linux operating system, identify potential security weaknesses, apply appropriate hardening measures, and verify the effectiveness of the implemented controls.

## 2. Environment

- Operating System: Kali Linux Rolling
- Kernel: 7.1.5+kali-amd64
- Architecture: x86_64
- Environment: VirtualBox Virtual Machine
- User: kali
- Project: SECURELAB

## 3. Initial Security Audit

The following areas were examined:

- Operating system and kernel information
- Running services
- Listening network ports
- Firewall configuration
- Kernel security parameters
- SSH service configuration
- User accounts and privileges
- Authentication logs
- System warnings
- System journal integrity
- Available package updates

## 4. Security Hardening Implemented

### 4.1 Firewall Configuration

UFW was installed and enabled.

Configuration:
- Default incoming traffic: Deny
- Default outgoing traffic: Allow
- Default routed traffic: Deny
- Firewall logging: Enabled (low)

Verification confirmed that the firewall was active.

### 4.2 Kernel Hardening

Persistent configuration was created at:

/etc/sysctl.d/99-securelab-hardening.conf

The following settings were applied:

- net.ipv4.conf.all.accept_redirects = 0
- net.ipv4.conf.default.accept_redirects = 0
- net.ipv4.conf.all.send_redirects = 0
- net.ipv4.conf.default.send_redirects = 0
- net.ipv4.conf.all.accept_source_route = 0
- net.ipv4.conf.default.accept_source_route = 0
- kernel.randomize_va_space = 2

These settings disable ICMP redirect acceptance, ICMP redirect sending, source routing, and enable full address space randomization.

IP forwarding remained enabled to support Docker and cybersecurity lab networking.

### 4.3 SSH Security

The SSH service was verified as:

- Startup status: Disabled
- Runtime status: Inactive
- Port 22: Not listening

SSH was left disabled because remote SSH access was not required for this mission.

### 4.4 Network Exposure

The final listening-port audit identified only one TCP listening service:

- Address: 127.0.0.1
- Port: 36039
- Process: containerd

The service was bound to localhost and was not directly exposed through an external network interface.

### 4.5 User Account Audit

User accounts and privileges were examined.

- UID 0 was assigned only to root.
- The kali account had administrative privileges.
- Alice and Bob were standard users without sudo privileges.
- User home directory permissions were reviewed.
- Account password aging policies were reviewed.

Password aging settings were documented as findings and were not modified.

## 5. Security Monitoring and Log Review

The following checks were performed:

- Authentication logs reviewed
- System warnings reviewed
- Journald service examined
- Journal integrity verified
- Persistent system journal confirmed

Journal integrity verification completed successfully.

Auditd was not installed, and dedicated audit logging was identified as an area for improvement.

## 6. Final Verification Results

| Security Control | Result |
|---|---|
| UFW firewall | Active |
| Default incoming policy | Deny |
| Default outgoing policy | Allow |
| Default routed policy | Deny |
| ICMP redirects | Disabled |
| Source routing | Disabled |
| ASLR | Enabled (2) |
| IP forwarding | Enabled for lab compatibility |
| SSH | Disabled and inactive |
| Port 22 | Not listening |
| External listening services | None identified |
| Local listening service | containerd on 127.0.0.1:36039 |
| Journal integrity | Verified |

## 7. Findings and Recommendations

1. Approximately 1100 package updates were identified during the initial package audit. A full system upgrade was not performed to avoid disrupting the cybersecurity lab environment.
2. SSH was disabled because remote access was not required.
3. IP forwarding remained enabled to preserve Docker and lab network functionality.
4. Dedicated auditd logging could be implemented for additional security monitoring.
5. Password aging policies should be reviewed and adjusted according to organizational security requirements.
6. System warnings related to virtualization, Docker, and networking were reviewed and documented.
7. Firewall logs contained blocked multicast traffic, which was consistent with the configured incoming traffic policy.

## 8. Evidence

Evidence files are stored in:

/media/sf_SECURELAB/evidence/mission19/

Evidence includes:

- Baseline audit
- Running services
- Initial and final listening ports
- Firewall audit and configuration
- Persistent sysctl configuration
- Kernel hardening verification
- SSH audit
- User account audit
- Authentication logs
- System warnings
- Journal integrity
- Pending updates
- Final verification

## 9. Conclusion

Mission 19 successfully completed the security audit and hardening of the Kali Linux operating system.

The firewall was enabled with a restrictive incoming policy, kernel network security parameters were hardened, SSH was disabled, and listening services were reviewed.

Final verification confirmed that the applied security settings were active and that no externally exposed listening services were identified in the final audit.

The system's security posture was improved while maintaining compatibility with the SECURELAB cybersecurity environment.
