# Mission 20: Secure Remote Access

## Objective
Understand the security boundaries created by remote connections, SSH authentication, authorization, and logging.

## Environment
- Operating System: Kali Linux
- SSH Service: OpenSSH Server
- Connection Type: Local loopback connection
- Username: kali
- Connection Address: localhost

## 1. Initial Security Baseline
Before the experiment, the SSH service was inactive and disabled at boot. Port 22 was not listening.

## 2. SSH Server Installation
OpenSSH Server was installed using the package manager. The SSH service was manually started for the experiment without enabling it at boot.

## 3. SSH Authentication Experiment
A local SSH connection was established using:

ssh kali@localhost

The server host key was verified, and password authentication was successful.

The authenticated session confirmed:
- Username: kali
- Hostname: kali
- Terminal: /dev/pts/1

## 4. Authorization Verification
The authenticated user was examined using groups and sudo permissions.

The kali user belongs to the sudo group and has unrestricted sudo privileges according to the sudo policy.

Authentication establishes the user's identity. Authorization determines which resources and operations the authenticated user is permitted to access.

## 5. SSH Authentication Configuration
The effective SSH server configuration showed:
- PasswordAuthentication: yes
- PubkeyAuthentication: yes
- PermitRootLogin: prohibit-password
- PermitEmptyPasswords: no
- KbdInteractiveAuthentication: no
- AuthenticationMethods: any

## 6. Authentication Logs
SSH logs were examined using journalctl.

The logs recorded:
- SSH server startup
- Successful password authentication for user kali
- Source address ::1 (IPv6 loopback)
- PAM session opening

This demonstrates that authentication events can be recorded and investigated.

## 7. Security Restoration
After the experiment, the SSH service was stopped.

Final verification:
- SSH service: inactive
- Port 22: not listening
- SSH enabled at boot: disabled

The incoming firewall policy from Mission 19 was preserved. SSH was not exposed to the public internet.

## 8. Questions

### Q62. What does SSH authenticate?
SSH verifies the server's identity through its host key and authenticates the connecting user through an authentication method such as a password or public key.

### Q63. What determines what a user can do after authentication?
Authorization is determined by account permissions, group memberships, filesystem permissions, sudo policies, and service-specific access controls.

### Q64. Where is login evidence recorded?
SSH login evidence can be found in the system journal using journalctl -u ssh. The logs contain successful authentication events and session information.

## Conclusion
The experiment demonstrated how SSH provides secure remote authentication, how authorization controls access after login, and how logs support security monitoring. The SSH service was stopped after testing to preserve the system's hardened baseline.
