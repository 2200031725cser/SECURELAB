#!/usr/bin/env python3

import os
import time

print("Suspicious Application Started")
print(f"PID: {os.getpid()}")
print(f"UID: {os.getuid()}")
print(f"GID: {os.getgid()}")

file_path = "/tmp/mission15_test.txt"

with open(file_path, "w") as file:
    file.write("Mission 15 test application\n")
    file.flush()

    print(f"File opened: {file_path}")
    print("Application running...")

    while True:
        time.sleep(10)
