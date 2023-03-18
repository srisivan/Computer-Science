# Daily

## 18-03-23

### Relationship b/w V and I:

1. **Resistance**: **V and I are in Phase**.
2. **Inductance**: **I lags behind V by 90 degrees**.
3. **Capacitors**: **I leads V by 90 degrees**.

### Resistance-Inductive Circuit (RL)

1. **V_R = I * R**
2. **V_L = I * X_L**
3. **X_L = 2 * pi * f * L**
4. **V = V_R + j(V_L)**
5. **|V| = root(V_R^2 + V_L^2)**
6. **Power factor = cos (phi)**

### Power Factor (S)

**Types**:

1. Active Power (Watts) (P)
2. Reactive Power (VAR) (Q)

* **VAR**: Voltage Ampere Reactive

* S = P + j(Q): Inductance
* S = P - j(Q): Capacitance

1. P = |V||I| Cos phi
2. Q = |V||I| Sin phi
3. S = P + j(Q) = |V||I|

**R-L series**:

1. **Impedance**: Z = R + j(X_L); |Z| = root(R^2 + X_L^2)
2. **Voltage**: V = IR + j(omega * L * I)
3. Cos (phi) = R/|Z|
4. tan (phi) = X_L/R
5. sin (phi) = X_L/|z|

* Units of L: **Henry**


### Resistance - Capactiance circuit (RC)

1. Impedance = Z = R - j(X_C)
2. Which is leading/lagging determines R_L/R_C circuit, as Power Factor remains the same.
3. Power factor: 
* Leading Current: R_C
* Lagging Current: R_L

## 15-03-23

### Module 2 - AC Circuits

1. Single Phase: R (N) / Y (N) / B (N)
2. Three Phase: RYB (N)
* STAR supply
* DELTA supply

* **AC**: v(t) = Vm sin * omega * t
* **Form factor**: rms value/avg. value
* **Peak factor**: max value/avg. value

In AC Circuits:

1. Active Power
2. Reactive Power

## 15-03-23 

1. Solved some problems based on **Thevenian Theorem**.
2. While simplifying a circuit:
- **Voltage sources** can be reduced **when in series**.
- **Current sources** can be reduced **when in parallel**.
3. Reduce the whole circuit so that the resultant circuit exists between the two nodes.

**Voltage sources in parallel**:

1. Resultant voltage source: ((V1/R1) + (V2/R2)) / ((1/R1) + (1/R2))

## 10-03-23 (Lab)

1. Learnt **Staircase Wiring** and how to make connections.


## 10-03-23

1. Learnt **Thevenian's Theorem**.

### Thevenian's Theorem

1. Associated with voltage sources.
2. To find current flowing through a resistance, convert the whole ciruit into equivalent resistance and current source. This is **Thevenian Resistance (R_th)** and **Thevenian Voltage (V_th**.

**To find R_th**:

1. Remove **R_L**, find resistance across terminals. This is **R_th**.
2. If Voltage sources - Short Circuit it.
3. If current sources - Open Circuit.

**To find V_th**:

1. Remove R_L, find voltage across terminals. This is **V_th/V_o/c**.

**For maximum power to flow through a single resistance**:

1. R_L = R_th => Power consumption will be maximum.


## 03-03-23 (LAB)

Used a breadboard, resistors, ammeter and current source to estimate the mesh and nodal current in a circuit. 

## 03-03-23

Solved a problem relating to **mesh analysis**.

**Mesh Analysis**:
1. Mesh (whole circuit)
2. To find mesh current.
3. Uses Kirchhoff Voltage Law.
4. [R][I] = [V]
5. [I] is unknown.

**Nodal Analysis**:

1. Node (Junctions in circuit)
2. To find voltage across a node.
3. Uses Kirchhoff Circuit Law.
4. [1/R][V] = [I]. (1/R: **Conductance**)
5. [V] is unknown.


### Nodal Analysis

[V]:

1. Diagonal elements: sum of conductances of resistances connected to that junction.
2. Non-diagonal elements (ij): sum of conductances of resistances common to ith and jth nodes.

[I]:

1. Convert voltage sources into current sources.
2. Current injected: +ve
3. Current exiting: -ve


## 01-03-23

1. Taught **Mesh Analysis**.
2. Mesh analysis: Used to measure **mesh current**(closed path current) & **branch current**.
3. [V] = [I][R]
4. V, I and R: matrices.
5. [R]
* Square, summetric matrix.
* Order: number of loops.
* Diagonal elements: sum of resistances in respective loops.
* Non-diagonal elements (i,j): resistances common to ith and jth loops. If currents are travelling in opposite directions, magnitude is negative.
6. [V]:
* Voltage soueces in respective loops.
* If current goes into positive terminal and exits through negative terminal, sign is negative.
7. Current sources:
* Current Sources are not preffered in mesh analysis.
* Convert current sources into equivalent voltage sources.

## 17-02-23

### Terminology
1. Bilateral and Unilateral devices: Behavior is same when current is travelling in any direction.
2. Linear and Non-Linear devices: V-I characteristic is linear/non-linear. Most real world devices are non-linear.
3. Lumped and Distributed parameters.

### Important Stuff
1. Ohm's Law: V = IR (**Under Constant Temperature**)
2. Kirchhoff's Voltage Law: Algebraic sum of voltages in a **closed circuit/mesh** is zero.
3. Kirchhoff's Circuit Law: Algebraic sum of currents across a **junction/node** is zero.
4. Power = (I^2)R = (V^2)/R
5. Voltage rise, voltage drop.

### Module 1

**Main constraints in mod 1**:
1. Resistance
2. DC Sources.
3. Independent Sources.

* DC sources: Current is constant with time.
* AC sources: Current fluctuates from high to low with time.
* Dependent sources: Voltage depends on some variable in the circuit.
* Independent sources: Voltage does not depend on any variable in the circuit.

**Active Sources**:
1. Voltage Sources: Constant voltage with respect to current.
2. Current Sources: Constant current flow with respect to voltage.


## 15-02-23

* Regard every real-world application as **multi-disciplinary**.
* Approach every subject in a **holistic** manner.

### Three parameters of BEEE
1. **Resistance (R)**
2. **Inductance (L)**
3. **Capacitance (C)**

These are known as **passive elements**.
The **sources** of electricity are **active elements**.

- The **half-cycle** of a capacitor seems like a source. But the capacitor is not one. The **average current** over the cycle is zero.


### Balanced System
1. Load all three phases equally.
2. Magnitude of current from each phase is equal.
3. Angle between each phase should be equally displaced (120 degrees).

- Very difficult to manage loads across all phases.
- No control over the loads.
- As a result, ~ 99.9 % of all systems are unbalanced.


### Questions
1. What is **phase**?
2. What is **load**?
3. What is **three-phase-supply** and **single-phase-supply**?
4. What is **R + Jx value**?

