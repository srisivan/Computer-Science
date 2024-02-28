# Introduction to Operating Systems

## Contents:

1. What exactly is an Operating System (OS)?
2. Roles and Services of an OS
3. Functionality of an OS
4. Evolution of Operating Systems.
5. Why study OS?


## Operating Systems - What _exactly_ are they?

**The main definitions of OS**:

1. Interface between hardware and software
2. Interface between user and system.
3. Resource manager.

The **resource manager** definition is correct as one of the main functions of the OS is managing the finite amount of resources,
such that they are shared equally between concurrent processes so that they function efficiently and there's no conflict over their distribution. 
These resources consist of things which are in demand and need distribution in a computer system:

* Memory space
* CPU Time
* I/O devices
* Hardware
* Software, etc.

## Roles and Services of an OS:

**Roles & Services**:

1. Provide standard libraries
2. Resource coordinator/manager
3. Provide user interface (CLI/GUI)
4. Efficient and correct program execution - need to be loaded from memory, executed by the CPU and return result (error/no error) to the user.
5. Manage I/O operations - manage all the hardware interrupts of each process.
6. Manipulation of File Systems
7. Distribution of Memory space
8. Process scheduler - queue up processes for CPU execution such that it doesn't waster CPU time, nor overload it. Based on algorithms.
9. Communications between various processes - done with help of system calls.
10. Error detection, correction and debugging.
11. Accounting - keeping track of which process uses how much resources of the system.
12. Protection and security


## History of OS Development:

**Evolution of operating Systems**:

1. Simple Batch Systems
   - No interaction between user and program
   - Programs submitted in batches with other programs in need of similar processing
   - OS: transfers control from one job to another.
   - Disadvantages:
     - CPU idle during I/O operations
     - I/O idle during CPU operations.
2. Multiprogrammed Batch Systems
   - More than one job/process in memeory simultaneously.
   - When process needs I/O, CPU switches to next job - increases CPU utilization
   - Processes kept on a job pool on the disk, scheduler brings job to memory.
   - Functionality of OS:
     - Job Scheduling
     - Memory Management
     - CPU Scheduling
     - Allocation of devices
     - Concurrent jobs must not affect one another.
3. Time Sharing Systems
   - CPU Switches programs more frequently, users can interact with running programs
   - Low Response time
   - Many users can use system simultaneously
   - CPU multiplexed among several jobs kept in memory/disk
   - Functionalities:
     - Job synchronization and Communication
     - Deadlock handling
     - File System management
4. Desktop Systems
   - Systems dedicated to single user
   - goal to maximize user experience - convenience and responsiveness
   - adopt many features: virtual memory, time sharing systems, memory management, multiprogramming
   - OS for PCs: Windows, Mac OS, Linux
   - **Multiprogramming**:
     - Oragnizes jobs in queue so that neither CPU nor I/O devices are idle.
     - Jobs selected for CPU via **job scheduling algorithms**
     - When a process demands I/O devices, CPU switches to other jobs - never left idle - increased utilization
   - **Timesharing**:
     - CPU switches jobs very frequently - interactive computing
     - response time < 1 second
5. Multiprocessor systems (Parallel/Tightly coupled systems):
   -  More than one process in close communication, sharing computer bus, clock, memory and peripheral devices
   -  Types:
     - Symmetric Multiprocessing (SMP):
       - all processors run a copy of the OS
       - work load distributed evenly among processors
       - any processor can work on any task
       - Most modern OS support SMP
     - Asymmetric Multiprocessing:
       - Master-Slave relationship: master controls works of other processors
       - Each processor assigned a specific task
       - Common in large systems
      

## Why study OS?

1. Understand system performance
2. Build, manage, modify or administer an OS
3. Tune workload performance.

