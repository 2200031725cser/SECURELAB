# Mission 15: The Suspicious Application

## Objective
Identify the resources accessible to an application and
determine which resources it actually needs.

## Application
A Python test application named suspicious_app.py was
created and executed in Kali Linux.

## Process Investigation
The process was inspected using ps and /proc.

The application ran as the normal Kali user with UID 1000
and EUID 1000. It used one thread and minimal CPU and
memory resources.

## File Investigation
The application opened /tmp/mission15_test.txt.

Its standard input, output, and error were connected
to the terminal.

## Network Investigation
The ss command showed no listening sockets and no
network connections associated with the application.

## Least Privilege Analysis
The application requires CPU, memory, Python interpreter
access, terminal output, and access to its test file.

It does not require root privileges or network access.

Access to unrelated files and sensitive directories
could be restricted.

## Security Conclusion
Least privilege reduces the attack surface by limiting
the permissions and resources available to an application.

If the application is compromised, unnecessary permissions
could otherwise allow an attacker to access additional
resources or perform unwanted actions.

## Limitations
This investigation examined the application during one
execution period. The observed resources may not represent
every resource it could access under different conditions.
