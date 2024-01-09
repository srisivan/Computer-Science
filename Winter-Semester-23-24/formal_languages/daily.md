# Formal Languages and Automata Theory

## Daily

### 9 - 01 - 2024

#### Chomsky's Hierarchy of Formal Languages

1. Regular Language
   - Grammar: Regular Grammar
   - Production Rules:
     - A -> B
     - A: Exactly one variable.
     - B: At most one variable, placed at the left-most or right-most positions, with other terminals.
     - Ex: A -> aaB, A -> Ba
   - Automata: Finite Automata
   - Examples:
     - L = {w $\epsilon\$ {a, b}* | w has substring aab}
     - L = {w $\epsilon\$ {a, b}* | w is an even length string}
   - No interdependence b/w the terminals.
2. Context-Free Language
   - Grammar: Context-Free Grammar
   - Production Rules:
     - A -> X
     - A: exactly one variable (A $\epsilon\$ V)
     - X: (V union T)*
   - Automata: Push Down Automata (PDA)
   - Example:  L = {w $\epsilon\$ {a, b}* | a^n b^n | n >= 0}
   - Doesn't depend on the position of the terminals or variables. Free of context.
3. Linear Languages
   - Linear Grammar
   - Rules:
     - A -> X
     - A $\epsilon\$ V
     - X $\epsilon\$ V union T*
   - Deterministic Push Down Automata
4. Context Sensitive Languages
   - CSL Grammar
   - Rules:
     - A -> X
     - A $\epsilon\$ (V union T)+ (At least one symbol)
     - X $\epsilon\$ (V union T)*
     - |A| < |X| (Convergence grammar)
   - Linear Bounded Automata
   - Example:  L = {w $\epsilon\$ {a, b, c}* | a^n b^n c^n | n >= 0}
   - Depends on the position of the terminals and the variables.
5. Recursive Languages:
   - Unrestricted Grammar
   - Rules:
     - A -> X
     - A $\epsilon\$ (V union T)+
     - X $\epsilon\$ (V union T)*
     - |A| <= |X|
   - Turing Machine
6. Recursively Ennumerable Languages
   - Unrestricted Grammar
   - Turing Machine


#### Regular Languages

##### Regular Expressions

Algebraic expression used to denote some specific pattern.

**Basis of Regular Expressions**:
1. If a language has a string 'a', then the regular expression for it is 'a'.
   - E = 'a'; L(E) = {a}
2. If E = ' $\epsilon\$ ', L(E) = { $\epsilon\$ } (Empty string)
3. If E = ' $\phi\$ ', L(E) = { $\phi\$ } (Empty Language)


**Induction**:

1. Union (+):
   - E1 = L1, E2 = L2; E1 + E2 = L1 union L2
   - L(E1) + L(E2) = L1 union L2
   - Example:
     - E1 = a, E2 = b;
     - L(E1) = {a}, L(E2) = {b};
     - L(E1 + E2) = {a,b}
2. Concatenation (.):
   - Example:
     - E1 = a, E2 = B;
     - L(E1) = {a}, L(E2) = {b};
     - L1 . L2 = {ab}
3. Closure (*) (Kleen's Closure):
   - Example:
     - E = a; L(E) = {a}
     - E* = a*;
     - L(E*) = (L(E))* = {a, aa, aaa, ...}

**Order of precedence**:

Closure > Concatenation > Union

### 5 - 01 - 2024

#### Module 1

1. Alphabets: Finite set of symbols denoted by $\Sigma$.
   - Example:
        - Alphabets of binary numbers: $\Sigma\$ = {0, 1}
        - Alphabets of digits: $\Sigma\$ = {0, 1, 2 ... 9}
        - Alphabets of lowercase letters: $\Sigma\$ = {a, b, c ... z}
2. Words (Strings): Finite sequences of symbols from the alphabet.
   - Example:
        - $\Sigma\$ = {0, 1}
        - W = {0, 1, 01, 10, 001, 100, ... }
   - Length of string: |W|: no. of non-empty symbols.
   - Empty string: string with no symbols
        - Denoted by $\epsilon\$
        - Not considered for string length
        - | $\epsilon\$ | = 0
        - $\epsilon\$ w = w $\epsilon\$ = w
3. Concatenation: concatenation of strings u and v is the string obtained by appending the symbols of v to the right end of w.
   - Example: w1 = 00, w2 = 01: w1w2 = 0001
     - w1w2 != w2w1: 0001 != 1000
   - Does not satisfy commutative law.
   - |uv| = |u| + |v|
4. $w^n$ stands for the string obtained by repeating w (string) n times.
   - Special case: $w^0$ = $\epsilon\$
   - $\Sigma\^*$: set of strings obtained by concatenating one/more symbols from $\Sigma$ .
5. Language: Subset of $\Sigma\^*$
6. Sentence: String in language L is called sentence of L
7. Grammar G = (V, T, S, P)
   - V: Finite set of objects known as **variables**.
   - T: Finite set of objects known as **terminal symbols**.
   - S: Starting symbol
   - P: Finite set of production rules.
        - Specifies how the grammar transforms one string into another. All production rules are of form: x -> y.

### 4 - 01 - 2024

A language consists of:

1. Alphabets
2. Words
3. Sentences
4. Grammar (Production Rules)

* Formal languages: Consisting of formal notations which require understanding and prior knowledge.
* Automata: Machines which follow predefined instructions to process.

#### Module 6:

1. Computability: Computed by the machine; extent of computation performed by the system.
2. Decidability: Decision making ability of the machine.

#### Module 7:

Classes of Complexity (NP - Complete?)

#### Module 2:

1. Regular Languages
2. Regular grammar (Type 3): Grammar for the language
3. Finite automata: Machine which accepts Regular Language
   - Deterministic Finite Automata (DFA)
   - Non-deterministic Finite Automata (NDFA)
       - E - NFS
       - NDFS
4. Regular expressions


#### Module 1:

1. Alphabets
2. String
3. Languages
4. Production Rules
5. Grammar
6. Chomsky Hierarchy

#### Module 3:

1. Context - Free Languages
2. Context Free Grammar (Type 2)
3. Push Down Automata (PDA)
   - Deterministic PDA
   - Non Deterministic PDA
4. Normal Forms
   - CNF
   - GNF
5. CYK

#### Module 4:

1. Context Sensitive Languages
2. Context sensitive grammar (Type 1)
3. Linear Bounded Automata (LBA)

#### Module 5:
1. Recursive and Recursive Enumerable Language
2. Unrestricted Grammar
3. Turing Machine


* **Book**: Introduction to Automata Theory, Peter Linz
* Hopkoff, Ullman
* Chomsky Hierarchy of Formal Languages.
