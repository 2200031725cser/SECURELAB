# Mission 21: Who Protects the VM?

## Objective
Understand virtualization, hypervisors, trusted computing boundaries, and the security dependencies introduced by virtual machines.

## Environment
- Virtualization platform: Oracle VirtualBox
- Guest OS: Kali Linux
- Kernel: Linux 7.1.5+kali-amd64
- Architecture: x86_64
- Virtual CPU: 2 CPUs
- Virtual RAM: 1.9 GiB
- Virtual disk: 80.1 GB
- Virtualization type: Full virtualization

## Experiment
System information was collected using:
- systemd-detect-virt
- uname
- lscpu
- free
- lsblk
- lspci

The guest operating system identified Oracle virtualization and detected virtual CPU, memory, storage, networking, graphics, audio, USB, and other virtual hardware devices.

## Trust-Boundary Architecture

Physical Hardware
        |
        v
Host Operating System
        |
        v
Oracle VirtualBox Hypervisor
        |
        v
Virtual Hardware
        |
        v
Kali Linux Guest OS
        |
        v
Guest Applications

Virtualization creates boundaries between the physical hardware, host OS, hypervisor, guest OS, and applications.

## Question 65
Which components are inside the guest OS trust boundary?

The guest OS trust boundary includes the Kali Linux kernel, device drivers, system services, and software running within the guest environment. The host OS and hypervisor are outside the guest OS trust boundary.

## Question 66
Which component controls virtual hardware presented to the guest?

The hypervisor, Oracle VirtualBox, manages and presents virtual hardware to the guest OS, including CPU, RAM, storage, networking, and virtual devices.

## Question 67
Why does virtualization create another layer of security dependencies?

Virtualization introduces dependencies on the host OS, hypervisor, virtual device emulators, and VM configuration. A vulnerability in these components could potentially weaken isolation and allow a guest compromise to affect the host or other virtual machines.

## Additional Attack Surface

Virtualization introduces an additional attack surface because the guest operating system interacts with virtual hardware managed by the hypervisor. Vulnerabilities in virtual device emulation, hypervisor software, guest integration tools, or VM configuration could potentially weaken isolation. A compromised guest might attempt to exploit these vulnerabilities to gain access to the host operating system or other virtual machines. Therefore, securing both the guest OS and the host virtualization platform is essential.

## Evidence
- evidence/mission21/vm_environment.txt

## Conclusion
This mission demonstrated that a virtual machine depends on multiple layers of trust. The guest OS does not directly control the physical hardware. VirtualBox manages virtual resources and provides isolation between the guest and host. The security of the VM depends on the guest OS, hypervisor, host OS, and the underlying physical system.
