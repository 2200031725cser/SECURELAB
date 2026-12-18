# Mission 16: Build Your First Container Sandbox

## Objective
Run an application inside a Docker container and investigate resource isolation using namespaces and cgroups.

## Environment
- Host OS: Kali Linux Rolling 2026.3
- Host Kernel: Linux 7.1.5+kali-amd64
- Container Runtime: Docker
- Docker Version: 28.5.2
- Container Image: Ubuntu 26.04

## 1. Docker Installation and Verification

Docker CLI and Docker daemon were successfully installed and configured.

The command:

    sudo docker run --rm hello-world

successfully executed and confirmed that Docker was operational.

## 2. Container Operating System

The container was created using the Ubuntu 26.04 image.

The container has its own userspace environment, including its own filesystem, applications, and system utilities.

However, the container shares the host operating system's kernel.

## 3. Kernel Sharing

The kernel version was checked on both the host and container using:

    uname -a

Both returned the same kernel version:

    7.1.5+kali-amd64

This demonstrates that Docker containers share the host kernel rather than running a separate kernel like virtual machines.

## 4. PID Namespace Isolation

A container running the sleep process was created.

Inside the container, the process appeared as PID 1.

On the host system, the same process had a different PID (32071 during the latest observation).

This demonstrates PID namespace isolation: processes inside the container have an isolated process view.

## 5. Resource Isolation Using cgroups

A Docker container was created with resource limits:

- Memory limit: 128 MiB
- CPU limit: 0.5 CPU

The configuration was verified using Docker inspection and cgroup files.

Memory limit:

    134217728 bytes

CPU quota:

    50000 100000

The CPU quota indicates that the container can use approximately half of one CPU core.

## 6. cgroups Verification

The container was using cgroups v2.

The following files were inspected:

    /sys/fs/cgroup/memory.max
    /sys/fs/cgroup/cpu.max

The memory and CPU limits were reflected in these files, confirming resource control through cgroups.

## 7. Questions and Answers

### Question 47: Why does a container have its own process view?

Containers use PID namespaces to isolate process identifiers and process visibility. A process inside a container may appear as PID 1 while having a different PID on the host system. This improves isolation between the container and host processes.

### Question 48: Is a container the same as a virtual machine?

No.

A container shares the host operating system kernel and isolates applications using namespaces and cgroups.

A virtual machine runs a guest operating system with its own kernel using virtualization hardware/software.

Containers are generally lightweight and start faster than virtual machines.

### Question 49: Which resources can cgroups control?

cgroups can control and monitor resources such as:

- CPU usage
- Memory usage
- Block I/O
- Process limits

These controls help prevent one container from consuming excessive host resources.

## 8. Conclusion

This mission demonstrated Docker containerization and isolation.

The experiments verified that containers share the host kernel while providing isolated process views through PID namespaces. Resource limits were configured and verified using cgroups.

Docker containers provide lightweight isolation, while virtual machines provide stronger isolation through separate guest operating systems and kernels.

