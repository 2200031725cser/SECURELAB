# Mission 18 — Compare Access-Control Models

## Objective
Understand and compare DAC, MAC, RBAC, ACLs, and capabilities.

## 1. Discretionary Access Control (DAC)
DAC allows resource owners to control access through permissions.

Example:
`chmod 600 secret.txt`

The owner controls who can read, write, or execute the file.

## 2. Mandatory Access Control (MAC)
MAC uses centrally defined security policies enforced by the operating system.

Example:
The AppArmor profile developed in Mission 17 restricted
an application from accessing a protected file.

## 3. Role-Based Access Control (RBAC)
RBAC assigns permissions to roles, and users receive permissions
through their assigned roles.

Example:
A Database Administrator role receives database management
permissions.

## 4. Access Control Lists (ACLs)
ACLs provide fine-grained permissions for specific users
and groups on individual resources.

Example:
Granting a specific teammate read access to a file.

## 5. Capabilities
Capabilities grant specific privileges to processes.

Example:
CAP_NET_RAW allows applications to perform raw network operations.

## Answers

### Question 53
In DAC, the resource owner normally controls access by
setting permissions.

### Question 54
In MAC, a centralized security authority or system administrator
defines the policy, and the operating system enforces it.

### Question 55
RBAC represents Database Administrator as a role with assigned
database management permissions. Users assigned this role
inherit those permissions.

### Question 56
Capabilities provide processes with specific privileges,
following the principle of least privilege.

### Question 57
ACLs supplement traditional permissions by providing
more granular permissions for specific users and groups.

## Conclusion
Different access-control models provide different approaches
to protecting resources. Combining mechanisms such as DAC,
MAC, RBAC, ACLs, and capabilities can improve security
through defense in depth.
