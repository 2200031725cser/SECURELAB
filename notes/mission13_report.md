# Mission 13: Can We Trust the File?

## Objective
To detect file modification using SHA-256 hashing and understand
the difference between integrity and authenticity.

## Tools Used
- Kali Linux
- sha256sum
- Linux terminal

## Experiment

### 1. Create the original file
The file config.txt was created with the following content:

Approved configuration

### 2. Generate the original checksum

SHA-256:

7e8320091ff5b18af4c4b21db8c2bd0bbbadabe170236c86d98c433886d88dfc

Checksum verification returned:

config.txt: OK

### 3. Modify the file

The following content was appended:

Unexpected change

### 4. Generate the modified checksum

SHA-256:

bbd7b221e620b35e51bda162276e595fb24263fb3312b327cae37403ac840016

### 5. Verify the modified file against the original checksum

Output:

config.txt: FAILED

The verification failed because the contents of the file had changed
and the newly calculated SHA-256 hash no longer matched the original.

## Questions and Answers

### Q38. What changed in the hash?
The SHA-256 hash changed completely after modifying the file.
Even a small content modification produces a different hash value.

### Q39. Does a hash prove who created the file?
No. A hash proves neither the identity of the file creator nor
the identity of the person who modified it.

### Q40. Why is authenticity different from integrity?
Integrity determines whether data has been modified.
Authenticity establishes whether data came from a trusted source
or whether the claimed creator is genuine.

A hash can detect changes when compared with a trusted original.
However, an attacker who can modify both the file and its checksum
may replace both values.

Digital signatures and trusted verification mechanisms can help
establish authenticity.

## Conclusion
The experiment successfully demonstrated that SHA-256 can detect
file modification. The checksum verification passed for the original
file and failed after the file was modified.

Therefore, hashing is useful for integrity verification, but hashing
alone cannot prove authenticity.
