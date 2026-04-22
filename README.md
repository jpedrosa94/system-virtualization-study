# Systems & Virtualization Engineering Study

A hands-on self-study curriculum for understanding the Linux kernel, device model, PCIe/IOMMU/VFIO, KVM, Kubernetes internals, and GPU passthrough — from the ground up.

## Goal

Build deep, practical understanding of the full stack:

```
GPU → VFIO → KVM → kata-containers → Kubernetes → workload
```

Every phase ends with a clear competency bar. No moving on until it's met.

## Curriculum

| Phase | Topic | Goal |
|-------|-------|------|
| 1 | Linux Internals | Comfortable at the kernel/userspace boundary |
| 2 | Linux Device Model | Own driver binding lifecycle and uevents end-to-end |
| 3 | PCIe, IOMMU & VFIO | VFIO passthrough from scratch using only sysfs and QEMU CLI |
| 4 | KVM & Virtualization | Debug device issues inside guests |
| 5 | Kubernetes Internals | Full pod lifecycle from spec to PID 1, including device plugins |
| 6 | GPU Passthrough (Capstone) | Real workload in a Kubernetes pod with VM isolation and VFIO GPU passthrough |

Each phase has 3 labs under `phaseN-*/labN-*/`.

## Structure

```
phaseN-<topic>/
  labN-<name>/
    cloud-init.yaml   # VM setup for the lab
    *.c / *.go        # Lab code
    Makefile          # Build instructions
```

## Environment

Labs run inside Ubuntu VMs created with [OrbStack](https://orbstack.dev):

```bash
orbctl create -c phaseN-*/labN-*/cloud-init.yaml ubuntu <name>
```

## Current Status

- **Phase:** 1 — Linux Internals
- **Lab:** 1 — Kernel module with sysfs, timer, and intentional NULL dereference
