# SECURELAB Mission 12: The Secret File

## 1. Objective

Design a directory hierarchy with deliberate access rules and
verify access using different Linux user accounts.

## 2. Concepts

- File ownership
- Groups
- Linux permissions
- Directory traversal
- Secure file access
- Principle of Least Privilege

## 3. Environment

- Operating System: Kali Linux
- Test users: Alice and Bob
- Group: securelab

## 4. Directory Structure

/opt/securelab/
├── public/
├── employees/
└── secrets/
    └── incident.txt

## 5. Ownership

The directory hierarchy is owned by root and assigned to
the securelab group.

Owner: root
Group: securelab

## 6. Permission Configuration

| Path | Permissions | Purpose |
|------|-------------|---------|
| /opt/securelab | 755 | General directory traversal |
| public | 755 | Public access |
| employees | 750 | Restricted group access |
| secrets | 750 | Restricted group access |
| incident.txt | 640 | Owner/group read access |

## 7. User Configuration

Alice belongs to the securelab group.

Bob does not belong to the securelab group.

This configuration allows access-control testing between
an authorized group member and an unauthorized user.

## 8. Access Tests

### Alice

- Public directory: Allowed
- Employees directory: Allowed
- Secrets directory: Allowed
- Incident file reading: Allowed
- Incident file modification: Denied

### Bob

- Public directory: Allowed
- Employees directory: Denied
- Secrets directory: Denied
- Incident file reading: Denied

## 9. Directory Traversal

Alice can traverse the secrets directory because she has
the required group execute permission.

Bob cannot traverse the secrets directory because he is
not a member of the securelab group.

## 10. Security Analysis

Directory permissions control whether users can list
directory contents and traverse directory paths.

File permissions control whether users can read or modify
file contents.

Both levels of permissions must be configured correctly
to protect confidential data.

## 11. Principle of Least Privilege

Users should receive only the permissions required for
their tasks.

Alice has group-based read access to confidential
information, but cannot modify the incident file.

Bob is denied access to restricted directories because
he is not an authorized group member.

## 12. Conclusion

Mission 12 demonstrated Linux ownership, group membership,
directory permissions, file permissions, and access control.

The experiment showed how carefully configured permissions
restrict confidential files to authorized users.

The Principle of Least Privilege reduces unnecessary access
and helps protect sensitive information.
