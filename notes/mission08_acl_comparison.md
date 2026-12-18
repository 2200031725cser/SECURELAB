# Traditional Linux Permissions vs Access Control Lists

Traditional Linux permissions use three categories: owner, group,
and others. Each category can receive read, write, and execute
permissions. This model is simple but cannot easily grant access
to one specific additional user without changing group membership
or granting permissions to a broader category.

Access Control Lists (ACLs) provide more fine-grained authorization.
They allow specific users, such as Bob, to receive individual
permissions without changing the file owner or granting access
to all other users.

In this experiment, Alice owned the file with permission mode 600.
An ACL entry was added using setfacl to grant Bob read-only access.
Bob could read the file but could not modify it, while Alice retained
read and write access.

Therefore, ACLs provide more flexible access control and support
the principle of least privilege.
