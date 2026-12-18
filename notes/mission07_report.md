# Mission 7: Alice vs Bob
## Discretionary Access Control (DAC)

### 1. Objective
To understand Linux Discretionary Access Control (DAC) by creating two users, testing file access, and modifying file permissions.

### 2. Environment
- Operating System: Kali Linux
- User accounts: Alice and Bob
- Test file: `/tmp/alice_secret.txt`

### 3. Experiment

**Step 1: Create users**

Two test accounts were created:
- Alice — UID 1001
- Bob — UID 1002

**Step 2: Create Alice's secret file**

Alice created `/tmp/alice_secret.txt`. The file was owned by Alice.

Initial permissions:

`-rw-rw-r--`

**Step 3: Test Bob's access**

Bob successfully read the file and received:

`Alice secret`

This was possible because the permissions allowed other users to read the file.

**Step 4: Restrict permissions**

The following command was executed:

`sudo chmod 600 /tmp/alice_secret.txt`

Updated permissions:

`-rw-------`

Only the owner could read and write the file.

**Step 5: Verify access**

- Bob attempted to read the file and received `Permission denied`.
- Alice successfully read the file and received `Alice secret`.

### 4. Observations

The experiment demonstrated how Linux permissions control file access.

| User | Before chmod 600 | After chmod 600 |
|---|---|---|
| Alice | Allowed | Allowed |
| Bob | Allowed | Denied |

### 5. Security Concepts

**Discretionary Access Control (DAC):** The file owner can control access by setting file permissions.

**Owner, Group and Others:** Linux permissions define access rights for the file owner, the file's group, and all other users.

**Least Privilege:** Users should receive only the permissions necessary to perform their tasks.

### 6. Answers to Mission Questions

**1. Why did Bob's access change after chmod 600?**

Because permission mode 600 grants read and write permissions only to the owner. Group and other users receive no permissions.

**2. Who controls discretionary permission on this file?**

The file owner, Alice, controls its discretionary permissions, subject to the system's administrative controls.

**3. How does this demonstrate least privilege?**

Only Alice retains access to the sensitive file. Bob cannot read or modify it.

### 7. Conclusion

The experiment successfully demonstrated Linux DAC, file ownership, permission modes, and least privilege. The `chmod 600` command restricted access to Alice while preventing Bob from reading the file.
