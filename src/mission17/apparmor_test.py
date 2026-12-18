#!/usr/bin/env python3

import os

files = [
    "/tmp/mission17_allowed.txt",
    "/tmp/mission17_restricted.txt"
]

for file_path in files:
    print(f"\nAttempting to read: {file_path}")

    try:
        with open(file_path, "r") as file:
            content = file.read()
            print("ACCESS GRANTED")
            print(content)

    except PermissionError:
        print("ACCESS DENIED: Permission denied")

    except Exception as error:
        print(f"ERROR: {error}")
