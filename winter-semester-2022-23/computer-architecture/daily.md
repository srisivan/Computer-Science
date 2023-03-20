# Daily

## 20-03-23

1. Learnt Booth's Multiplication algorithm.
2. Worked out some problems based on above algorithm.

## 17-03-23

1. CISC/RISC
2. ALU
3. Data Path & Control Unit
4. Microprogramming Control Unit
5. Instruction Pipelining

1. **CISC**: Complex Instruction Set Computer
2. **RISC**: Reduced Instruction Set Computer

### Computer Performance

1. Time/Program = Time/Cycle * Cycle/Instruction * Instructions/Program

### Pipelining

1. Fetch
2. Decode
3. Encode


## 16-03-23

### Conversion of logic circuits into NAND and NOR equivalent cirucits.

**NAND**:

1. Draw logic diagram using basic logic gates
2. If NAND implementation is asked, add bubbles near the OUTSIDE of the AND gates and INPUT SIDE to OR gates.
3. Replace the inverter (NOT) using NAND inverter.
4. Replace bubbles using NAND inverter.
5. If more than 1 inverter in a single line, remove them.
6. Replace all basic gates using NAND gates.

**NOR**:

1. Add bubbles OUTSIDE the OR gates, and INPUT SIDE to the AND gates.
2. Replace NOT with NOR inverter.
3. Replace bubbles using NOR inverter.
4. Convert all basic gates to NOR gates.

**NOR**:

1. 

## 15-03-23

1. Made logic circuits in circuitverse.
2. Logic gates using NAND and NOR gates.

## 13-03-23

**Portions for CAT 1**: Until Module 3 - upto multiplication algorithms (Booth's Algorithms).

**Module 1**:

1. Functional Block Diagram
2. IAS
3. Instructions and instruction types
4. Addressing Modes
- Implied
- Immediate


## 09-03-23

1. Learnt in depth about **Register Files**.
2. Register adder.
3. Instruction types.

## 06-03-23

Learnt **multiplexer** and **de-multiplexer**.

* **Multiplexer**: Data selector. Selecting one output from numerous inputs.
* **De-multiplexer**: Data distributor. Giving numerous outputs for single input.

### Multiplexer

* Number of inputs: 2^n.
* Number of selection signals: n

| S0 | S1 | y |
| --- | --- | --- |
| 0 | 0 | A |
| 0 | 1 | B |
| 1 | 0 | C |
| 1 | 1 | D |

* y = S0'S1'(A) + S0'S1(B) + S0S1'(C) + S0S1(D)


### De-multiplexer

| S0 | S1 | A | B | C | D |
| --- | --- | --- | --- | --- | --- |
| 0 | 0 | y | 0 | 0 | 0 |
| 0 | 1 | 0 | y | 0 | 0 |
| 1 | 0 | 0 | 0 | y | 0 |
| 1 | 1 | 0 | 0 | 0 | y |

* A = S0'S1'(y)
* B = S0'S1 (y)
* C = S0S1' (y)
* D = S0S1 (y)


### Adder:

* Register: Address => Content

1. R1: A = 01 => 0101
2. R2: B = 10 => 1010
3. R3: C = 11 => A + B

* Even number of registers needed.


### Instruction Types

1. Data transfer
- Memory to Memory
- Memory to Register
- Register to Memory
2. Data Manipulation
- Arithmetic
- Logic & bit manipulation
- Shift Instruction
3. Program controlled instruction / call & subroutine instruction.

## 04-03-23

### Functional Block Diagram of a Computer.

The process of executing an instruction.

**Sample Code**:

1. **1000**: LOAD 5
2. **1001**: ADD 6
3. **1002**: STR 2000

**Components of executing an instruction**:

1. **Program Counter** (PC)
2. **Memory Address Register** (MAR)
3. **Memory Buffer Register** (MBR)
4. **Instruction Buffer Register** (IBR)
5. **Instruction Register** (IR)
6. **Control Unit** (CU)
7. **Accumulator** (AC)

PC => MAR => MBR => IBR => IR (CU) => Memory => AC => Output

## 02-03-23

Introduced **Von-Newman Architecture** and **Haward Architecture** (introduced by IAS: **Institute of Advanced Science**)

**Von-Newmann Architecture**

1. Two duty cycle per instruction.
2. Pipeline is not possible.
3. Same memory space for data and program memory.

**Haward Architecture**

1. One duty cycle per instruction.
2. Pipeline is possible.
3. Different memory locations for data and program memory.

- All architectures are derived from above two architectures.

**Microprocessors**

1. General purpose computer (GPC)
2. Components are seperate.


**Microcontrollers**

1. Used for a specific purpose
2. Components are combined.


**Memory of IAS**

1. 1000 Storage location: 1 word.
2. 1 word: 40 bits.
3. 40 bits:
* 0-7 bits: OP Code
* 7-20 bits: Address.

Left instruction and Right instruction.

## 01-03-23 (LAB)

1. Introduced open-source website [Circuit Verse](https://circuitverse.org/) for modelling logic circuits.
2. Introduced many components of logic circuits:
* Inputs
* Outputs: LED buld, bit display, etc.
* Gates: AND, OR, NOT, NAND, NOR, XOR, XNOR.

## 20-02-23

### Combinational Logic Circuits.
Ways of optimising the logic circuits:

1. Traditional Medthod
2. Small Scale Integration (SSI) - Usage of Integrated Circuits wherein only one type of logic gate is present (for ex: AND, OR, etc). 
3. Medium Scale Integration (MSI) - Usage of Integrated Circuits wherein one/more types of logic gates are present (for ex: 3 AND gates, 1 OR gate, etc).
- Adder/Subtracter
- Mux/Demux
- Encoder/decoder
- Code Converter
4. Large Scale Integration (LSI)
- ROM
- PLA
5. Very Large Scale Integration (VLSI) - Field Programmable Grid Array
- Verilog
- VHDL


### Scheme of learning

1. Architecture
2. Arithmetic concepts (+, -, *, /)
3. Memory
4. Interface
5. Virtual Memory (Cache, external)

## 16-02-23

### Digital logic and Design Fundamentals.

#### Number Systems

| Name | Base | Range |
| --- | --- | --- |
| Decimal | 10 | 0-9 |
| Binary | 2 | 0,1 |
| Octal | 8 | 0-7 |
| Hexadecimal | 16 | 0-9 A-F |

#### Boolean Operations

**Basic**:
1. OR
2. AND
3. NOT

**Special**:
1. NOR
2. NAND
3. XOR
4. XNOR

**Universal**:
1. NAND
2. NOR

**Question**: Why XAND and XNAND do not exist?
Because, for all inputs, output is zero. **Should Research further**.

#### Boolean Algebra

#### Boolean expression simplification
1. Boolean Algebra
2. K-Maps
3. Queen McLusky Method / Tabulation Method

#### Digital Logic Circuits
1. Combinational Logic Circuits (CLC)
2. Sequential Logic Circuits (SLC)


**Sequential Logic Circuits**:
* Additional devices are used to store bits in memory.
* Known as **Flip-Flops**.
* 1 Flip-Flop can store only one number - 1 bit.
* 4 FF constitute 1 register.
* 2 Registers constitute 1 byte.

**Note**: Registers can be any number of Flip-Flops.

**Synchronous & Asynchronous Processes**
- When all the Flipflops (registers) are working in one direction - doing the same processes, they are in sync.


### Questions
1. What are different applications of the number systems?
2. What _are_ Flip-Flops, exactly?
3. Should learn more about Memory.
