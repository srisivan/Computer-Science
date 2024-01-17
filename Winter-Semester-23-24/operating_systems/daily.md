# Principles of Operating Systems - CBS1006

## 12 - January - 2024

- OS: Resource Manager/Resident Monitor
- Linux Kernel: OS COde
- Object decks

### Process Control Blocks (PCBs)
  - Data Structure to define full context of a process.
  - Structure:
    - Process state
    - Program Counter
    - Register
    - Memory Limit
    - Accounting Info

- PID: Process ID
  - 4-Digit/6-Digit Numbers.
  - 

## 10 - January - 2024

### Process 

**Process**: Program in execution.
Programs: Passive entities.
Processes: Active entities.

#### Process States

1. Ready State: The processes are loaded into RAM, and are ready for execution.
2. Running State: The processes are being run by the CPU.
3. Waiting/Blocked State: These processes are blocked by the CPU because they requested I/O or Event interrupt which they are to recieve.

1. Job Queue: Resides in the Hard Disk Drive (HDD)/ Solid State Drive (SSD) wherein the user's programs reside.
2. Ready Queue: Resides in the RAM where the programs to be executed are organised.
3. Device Queue: the programs which have to receive/ have yet to receive I/O actions/ waiting for completion of events reside here.
4. Suspended Ready Queue: Programs which are suspended from the Ready Queue are placed in this queue.
5. Suspended Waiting Queue: Programs which are suspended from the Suspended Waiting State are placed in this queue.

**Evolution of Processing**:

Batch Processing -> Multiprogramming (Multitasking) -> Multithreading.

* Time slice/quantum.
* Context-Switching Time
* Suspend/Resume condition
  - A process can suspend/resume itself or be suspended/resumed by other preocesses.

## 5 - January - 2024

Software:
  - Application Software
  - System Software
    - OS
    - Editor
    - Preprocessor
    - Compiler
    - Assembler
    - Loader
    - Linker

Booting:
  - Cold Booting: Starting system for very first time.
  - Warm Booting: Starting the system again when already running. Restarting.

Components of the computer:
1. Main Memory: Random Access Memory (RAM)
2. Secondary Memory:
   - HDD: Hard Disk Drive
   - SSD: Solid State Drive
3. Cache Memory
   - External cache
   - On-chip cache
4. CPU: Processor

SMPS: Switched Mode Power Supply - Step Down Transformer => regulates power supply to the mother board.

Cache:
  - Locality of Reference: Working principle of cache
  - Temporal Locality: tendency of programs to use particular data items repeatedly.
  - Spatial Locality: if a program accesses one memory address, it is likely to access other nearby address shortly after.

POST: Power On Self Test:
  - When you turn on your computer, the Power-On Self-Test (POST) is the first step. It is a series of diagnostic tests performed by the computer's hardware components to ensure they are functioning correctly.
  - The POST checks the processor, memory (RAM), storage devices, and other essential hardware components. If any issues are detected, the system may halt and display an error message.

BIOS: Basic Input Output System
  - Once the POST completes successfully, the control is handed over to the BIOS. The BIOS is firmware stored on a chip on the motherboard.
  - The BIOS initializes and configures hardware components, such as the CPU, memory, and peripherals, based on the information stored in the CMOS (Complementary Metal-Oxide-Semiconductor) memory.


OS: Operating System Kernel:
  - The boot loader then locates the kernel of the operating system and loads it into memory.
  - The kernel is the core of the operating system, responsible for managing system resources, processes, and communication between hardware and software.

Loader: Loads BIOS and OS from EEPROM (Electrically Erasable Programmable Read-Only-Memory) to the RAM.

The user's programs are loaded after BIOS and OS.

The user's programs main code files and executables are stored on Hard Disk and are loaded into the RAM as the need arises.

## 3 - January - 2024

### Modules

1. Introduction to OS
2. Process Management (Scheduling algorithms, synchronization)
3. Memory Management
4. Filesystem Management
5. Disk Management (I/O and Device management)
6. Virtual Memory

* **Recommended Book**: Abraham, Silbertchartz, Galvin - Operating System Concepts
* Preffered edition: 9/10


### Introduction to OS

#### Definitions of OS

1. Interface between Man and Machine
2. Interface between software and hardware.
3. Resource Manager (considered as accurate, particular definition)

* **Resources**:
1. Software
2. Hardware
3. Human

* **Note**: Every OS has different filesystem: NTFS, EXT, FAT, etc.
* **DA Date**: 15 April 2024 - 15/01/24
