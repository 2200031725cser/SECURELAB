# Mission 14: What Happened While I Was Away?

## Objective
Analyze Linux system logs to reconstruct events that occurred
on the Kali Linux machine.

## Tools Used
- journalctl
- Linux system journal
- Cron logs
- Authentication and system logs

## Investigation
Logs were collected using journalctl commands to examine
system activity, scheduled tasks, user sessions, shutdown,
startup, and possible authentication-related events.

## Timeline
The investigation identified automatic package maintenance,
scheduled cron jobs, PHP session cleanup, a system reboot,
startup activity, graphical user login, and privileged log
analysis activity.

## Findings
Most observed events appeared to be normal system maintenance
and system startup/shutdown activity.

No clear malicious activity was identified in the logs examined.

## Limitations
- Logs may be incomplete.
- Logs may be modified or deleted.
- Not every command or user action is necessarily recorded.
- No SSH log entries were found in the queried period.
- Absence of an event in the logs does not prove that the
  event never occurred.
- Logs alone may not establish the identity or intent of
  the person responsible for an event.

## Conclusion
Linux logs provide useful information for reconstructing
system activity and investigating incidents. However,
investigators must consider log completeness, retention,
and reliability when drawing conclusions.
