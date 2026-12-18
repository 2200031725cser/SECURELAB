MISSION 6: PIPE VS SHARED MEMORY

PIPE:
- Uses a kernel-managed communication channel.
- Parent sends data using write().
- Child receives data using read().
- Data flows through the pipe.

SHARED MEMORY:
- Multiple processes access a common memory region.
- Avoids repeated data transfer through read/write operations.
- Requires synchronization to prevent race conditions.

SECURITY CONCERNS:
- Protect communication endpoints.
- Restrict unauthorized access.
- Validate received data.
- Use synchronization for shared memory.
