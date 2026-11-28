#!/usr/bin/env bash

# Initial bash script setup for the virtual can bus

set -e

# Loading kernel drivr for the vcan
sudo modprobe vcan

if ip link show vcan0 &> /dev/null; then
    echo "vcan0 already exists"
else
    echo "vcan0 not found, creating it..."
    sudo ip link add dev vcan0 type vcan
fi

# Switches on vcan, does nothing if already on
sudo ip link set up vcan0

echo "vcan0 is ready"