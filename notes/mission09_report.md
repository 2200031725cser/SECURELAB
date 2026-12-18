# Mission 9: Too Much Power
## Linux Capabilities and Least Privilege

### Objective
Understand Linux capabilities and demonstrate how a specific privilege
can be granted to a program without running it as root.

### Environment
- Operating System: Kali Linux
- User: kali
- UID: 1000
- Programming Language: C
- Tool: gcc
- Capability tested: CAP_NET_RAW

### 1. Background
Linux capabilities divide traditional root privileges into smaller,
independent privileges. Applications can receive only the capabilities
required to perform specific operations.

CAP_NET_RAW allows a process to use raw and packet sockets, which are
required for certain network operations.

### 2. Experiment
A C program was created to attempt to open a raw ICMP socket using:

socket(AF_INET, SOCK_RAW, IPPROTO_ICMP)

The program was executed under three conditions.

### 3. Results

#### Test 1: No capabilities
The program was executed as a normal user without CAP_NET_RAW.

Result:
Socket creation failed: Operation not permitted

#### Test 2: CAP_NET_RAW assigned
The capability was assigned using:

sudo setcap cap_net_raw+ep /home/kali/capability_demo

The program was executed without sudo.

Result:
Raw ICMP socket created successfully!

The program continued running under UID 1000.

#### Test 3: Capability removed
The capability was removed using:

sudo setcap -r /home/kali/capability_demo

The program was executed again.

Result:
Socket creation failed: Operation not permitted

### 4. Analysis
The experiment demonstrated that CAP_NET_RAW permits a normal user
process to create a raw ICMP socket.

The capability was assigned directly to the executable, allowing the
required operation without granting full root privileges.

Removing the capability restored the original restriction.

### 5. Security Implications
Excessive privileges increase the potential impact of application
compromise.

Linux capabilities provide a more granular privilege model. However,
capabilities must still be carefully reviewed because granting an
unnecessary capability can introduce security risks.

### 6. Defense
- Follow the principle of least privilege.
- Avoid running applications as root unnecessarily.
- Assign only required capabilities.
- Regularly audit file capabilities using getcap.
- Remove capabilities when they are no longer required.

### 7. Verification
The program was tested before capability assignment, after assignment,
and after removal.

The operation succeeded only while CAP_NET_RAW was assigned.

### 8. Conclusion
Mission 9 demonstrated that Linux capabilities provide granular control
over privileges. A normal user process can perform a restricted operation
when granted the specific required capability, without becoming root.
Removing the capability immediately restored the restriction.

This demonstrates the principle of least privilege.
