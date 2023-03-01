# Daily

## 01-03-23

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
