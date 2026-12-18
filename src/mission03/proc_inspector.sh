#!/usr/bin/env bash

# SECURELAB Mission 3 - Process Detective
# Usage: ./proc_inspector.sh <PID>

PID="$1"

if [ -z "$PID" ]; then
    echo "Usage: $0 <PID>"
    exit 1
fi

if ! [[ "$PID" =~ ^[0-9]+$ ]]; then
    echo "Error: PID must be a number."
    exit 1
fi

if [ ! -d "/proc/$PID" ]; then
    echo "Process $PID does not exist."
    exit 1
fi

echo "========== PROCESS SECURITY INSPECTOR =========="

echo "PID: $PID"

echo
echo "Command:"
tr '\0' ' ' < "/proc/$PID/cmdline"
echo

echo
echo "========== PROCESS STATUS =========="

grep -E '^(Name|State|PPid|Uid|Gid|Threads|VmSize|VmRSS):' \
    "/proc/$PID/status"

echo
echo "========== SECURITY INFORMATION =========="

grep -E '^(Seccomp|NoNewPrivs|CapEff):' \
    "/proc/$PID/status"

echo
echo "========== OPEN FILE DESCRIPTORS =========="

echo "Number of open file descriptors:"
ls "/proc/$PID/fd" 2>/dev/null | wc -l

echo
echo "========== INSPECTION COMPLETE =========="
