# Database Systems

## Daily

### 11 - 1 - 24

#### Database Users:
1. Actors on the scene (Use and control content).
2. Actors behind the scenes (Design, develop and implement DBMS software).

**On the scene**:
1. Database administrators
2. Database designers
3. End-Users
   - Casual
   - Parametric/Naive
   - Sophisticated
   - Standalone

**Behind the Scenes**:
1. DBMS system designers and implementers.
2. Tool developers
3. Operators and maintenance personnel.

**Validating data**: Executing queries within established constraints.

#### Database Approach Advantages:

1. Controlling redundancies
2. Sharing of data among multiple users
3. Restricting unauthorized access of data
4. Backup and recovery services
5. Representing complex relationships among data
6. Enforcing integrity constraints
7. Multiple interfaces.

#### Data Models:
Collection of concepts to describe the structure of a database, the operations for manipulating these structures.

Categories:
  - Conceptual Data Model (External data model) - ER Model
  - Physical data model (Low-level, external)
  - Implementation data models (Representational) - Relational Model

- Conceptual (High Abstraction) -> Implementation  -> Physical (Low Abstraction).
- ER Model -> Relational Model -> Physical Model

#### Database Schema
Structure of Database - description of database: includes structure, datatypes, constraints of database;

#### Data Instances:
Data stored ina  database at a particular instance of time.

#### Database State:
1. Initial State: When data is initially  loaded into the system - inserting first record values and validating it.
2. Valid State: State which satisfies the structure and constraints of the database.


### 9 - 1 - 24

#### Unit 1 - Introduction

1. Data: Known fact - has implicit meaning.
2. Database: Collection of related data - Metadata
3. Database Systems (DBMS): Collection of databases; collection of programs to create and maintain a database.

**Drawbacks of File System**:

1. Data redudancy and incosistency.
2. Difficulty in accessing data.
3. Concurrent access by multiple users is prone to inconsistencies and errors.
4. Atomicity of updates: a particular process must happen completely or must not happen at all; no partial processes must take place.

Database: 
  - Structure
  - Constraints
  - Relationships
  - OLTP: Online Transaction Processing

DBMS Functionality:
  - Define a database
  - Construct/Load the database
  - Manipulate the database
  - Enable concurrent processing and sharing.

* Entity: Object.
* Properties of en entity: Attributes
* Databases operate with an ER Model: Entity-Relationship Model.
* Dataflow diagram - Functional Model.

### 4 - 1 - 24

* DDL: Data Definition Language
* DML: Data Manipulation Language
* DCL: Data Control Language

#### Integrity Constraints (Module 2)
1. Primary key
2. Foreign Key
3. Null constraints

* ER Model: Entity Relationship Model
* EER Model: Enhanced Entity Relationship Model

* Book: Abraham Silbertchartz, Database System Concepts

#### Note:

1. Digital Assignment 1: 4/02/2024
2. Digital Assignment 2: 24/03/2024
3. Quiz: 10/04/2024
