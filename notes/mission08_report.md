# Mission 8: The Permission Maze
## Access Control Lists (ACLs)

### 1. Objective
To understand Access Control Lists (ACLs) and demonstrate how an additional user can receive specific file permissions without changing the ordinary owner/group/other permission design.

### 2. Environment
- Operating System: Kali Linux
- File owner: Alice
- Additional user: Bob
- Test file: `/tmp/acl_secret.txt`
- Tool: `setfacl` and `getfacl`

### 3. Experiment

**Step 1: Create the test file**

Alice created `/tmp/acl_secret.txt` containing:

`ACL test`

The file was assigned to Alice and given permission mode `600`.

**Step 2: Inspect the original ACL**

The original ACL was:

```text
user::rw-
group::---
other::---
```

Only Alice had read and write access.

**Step 3: Grant Bob read permission**

The following command was executed:

`sudo setfacl -m u:bob:r /tmp/acl_secret.txt`

The updated ACL was:

```text
user::rw-
user:bob:r--
group::---
mask::r--
other::---
```

**Step 4: Verify Bob's access**

Bob successfully read the file and received:

`ACL test`

**Step 5: Test Bob's write permission**

Bob attempted to append text to the file but received:

`Permission denied`

**Step 6: Verify Alice's access**

Alice successfully appended text and read the updated file.

**Step 7: Final verification**

Bob could read both lines but could not modify the file.

### 4. Observations

| User | Read | Write |
|---|---|---|
| Alice | Allowed | Allowed |
| Bob | Allowed | Denied |
| Other users | Denied | Denied |

### 5. Traditional Permissions vs ACLs

Traditional Linux permissions use owner, group, and others categories. ACLs provide more granular control by allowing individual users to receive specific permissions.

In this experiment, Bob received read-only access without changing the file owner or granting access to all other users.

### 6. Answers to Mission Questions

**22. What changed when the ACL was added?**

A named-user ACL entry was added for Bob, granting him read-only access. The file owner remained Alice.

**23. Why is an ACL useful when owner/group/other is insufficient?**

ACLs allow specific users to receive individual permissions without changing group membership or granting broader access to all other users.

**24. What security principle is being exercised?**

The principle of least privilege. Bob receives only read access, while Alice retains read and write access.

### 7. Conclusion

The experiment successfully demonstrated Linux Access Control Lists. Using `setfacl`, Bob was granted read-only access to Alice's file without changing its ownership. The experiment demonstrated fine-grained authorization and the principle of least privilege.
