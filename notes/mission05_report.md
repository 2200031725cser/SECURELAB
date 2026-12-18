# Mission 05: Race Condition and Mutex Synchronization

## Objective
To demonstrate a race condition when multiple threads access and modify a shared variable concurrently, and to understand how mutex synchronization prevents data corruption.

## Environment
- Operating System: Kali Linux
- Programming Language: C
- Library: POSIX Threads (pthread)
- Shared Variable: Global counter
- Number of Threads: 2
- Iterations per Thread: 1,000,000

## Experiment 1: Without Mutex

Two threads increment a shared counter simultaneously without synchronization.

Expected counter value:
2000000

Observed results:

| Run | Expected | Actual |
|-----|----------|--------|
| 1 | 2000000 | 1032138 |
| 2 | 2000000 | 1020828 |
| 3 | 2000000 | 1023991 |
| 4 | 2000000 | 1056581 |
| 5 | 2000000 | 986171 |

Observation:
All five runs produced incorrect counter values. The concurrent operations interfered with each other, causing lost updates.

## Experiment 2: With Mutex

A pthread mutex was used to protect the shared counter. Each thread locks the mutex before incrementing the counter and unlocks it afterward.

Expected counter value:
2000000

Observed results:

| Run | Expected | Actual |
|-----|----------|--------|
| 1 | 2000000 | 2000000 |
| 2 | 2000000 | 2000000 |
| 3 | 2000000 | 2000000 |
| 4 | 2000000 | 2000000 |
| 5 | 2000000 | 2000000 |

Observation:
All five runs produced the correct counter value. The mutex ensured that only one thread modified the shared counter at a time.

## Security Relevance
Race conditions can cause inconsistent data, unexpected program behavior, and security vulnerabilities. In security-sensitive applications, concurrent operations on files, permissions, authentication state, or shared resources can result in exploitable conditions.

Mutexes help protect critical sections by enforcing mutual exclusion.

## Conclusion
The experiment demonstrated that unsynchronized concurrent access to a shared variable can result in lost updates. Using a mutex successfully prevented the race condition and produced the expected result in all five test runs.

## Evidence
- evidence/mission05/without_mutex.txt
- evidence/mission05/with_mutex.txt
- src/mission05/race_demo.c
- bin/mission05/race_demo

Status: COMPLETED
