# Mission 17: Linux Says No — AppArmor

## Objective
Observe mandatory access control enforcement using AppArmor
and demonstrate application-level file access restrictions.

## Environment
- Operating System: Kali Linux
- Security Framework: AppArmor
- Test Application: Python 3
- Test Profile: mission17_test

## AppArmor Status
AppArmor kernel module was loaded and the service was enabled.

The system reported:
- 122 loaded profiles
- 22 profiles in enforce mode
- 24 profiles in complain mode
- 76 profiles in unconfined mode

The custom mission17_test profile was successfully loaded
and placed in enforcement mode.

## Experiment

Two test files were created:

1. /tmp/mission17_allowed.txt
2. /tmp/mission17_restricted.txt

A Python application attempted to read both files.

### Baseline Test

The application was executed without AppArmor confinement.

Results:
- Allowed file: ACCESS GRANTED
- Restricted file: ACCESS GRANTED

### AppArmor Enforcement Test

The application was executed using aa-exec under the
mission17_test profile.

Results:
- Allowed file: ACCESS GRANTED
- Restricted file: ACCESS DENIED

The AppArmor policy successfully restricted access to
the specified file.

## Questions and Answers

### 50. What is AppArmor controlling?

AppArmor controls the resources and operations that an
application can access, including files, directories,
network capabilities, and other system resources.

### 51. How is policy enforcement different from ordinary Unix ownership?

Traditional Unix permissions primarily control access
based on users, groups, and file permission bits.

AppArmor adds application-specific restrictions.
Even if a user normally has permission to access a file,
an application confined by AppArmor can be denied access
according to its security profile.

### 52. Why can MAC provide defense in depth?

Mandatory Access Control adds another security layer
beyond traditional user and group permissions.

If an application is compromised, AppArmor can limit
what the application is allowed to access or modify,
reducing the potential damage.

## Conclusion

Mission 17 was successfully completed.

The experiment demonstrated that AppArmor can enforce
application-specific security policies using Mandatory
Access Control. The Python application was allowed to
read the permitted file but was denied access to the
restricted file when executed under the custom AppArmor
profile.
