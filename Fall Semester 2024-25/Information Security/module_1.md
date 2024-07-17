# Module 1

## 17 - 07 - 2024

### Table of Contents:

1. CIA Triad
2. Security violation and Threats
3. Security policy and procedure
4. Assumptions and trust
5. Security Assurance
6. Implementation and Operational Issues
7. Security Life Cycle


### CIA Triad:

1. C: Confidentiality: Set of rules which limit the access of information. (Information can only be seen by the user.)
2. I: Integrity: Assurance that the information is trustworthy. (Information cannot be changed/manipulated without permission from the user.)
3. A: Availability: Guarentee of reliable access to the information for authorized people. (Information is available as and when needed.)

#### Confidentiality:

1. Controlling access to critical data and preventing any unauthorized disclosure.
2. Keeping individual's / organization's data private and ensuring only authorized access.
3. Within authorized users, additional limitations can be implemented so that only certain users can perform particular tasks.


##### Violation of Confidentiality:

1. Can occur through direct attacks, specifically designed to gain access (illegally) to systems, databases, applications, etc.
2. Examples:
   - Network Reconnaissance,
   - Electronic eavesdropping
   - Man-in-middle attacks, etc.
3. Human error can also be a reason.


##### Protection of Confidentiality:

1. Data classification and labelling
2. Strong authentication mechanisms
3. Tight access controls
4. Steganography
5. Cybersecurity training



#### Integrity

1. Making sure that data has not been manipulated: assurance that the data is authentic, correct and reliable.

##### Violation of Integrity:

1. Directly through intrusion of detection systems, modification of configuration files, change of systems logs to avoid detection.
2. Human errors.

##### Integrity Protection:

1. Encryption, digital signatures, hashing and digital certificates.
2. - Intrusion detection systems,
   - strong authentication mechanisms
   - version control,
   - auditing, access controls can ensure integrity.

##### Ties with non-repudiation:

1. One will not be able to deny certain actions as being not true.
2. Nobody can argue that received message is not valid/authenic.


#### Availability:

1. Accessibility of networks, systems, applications and data to authorized users in a timely fashion whenever required.
2. Can be compromised if there is a:
   - hardware/software failure
   - natural disasters
   - power failure
   - Human error.
3. DDoS: Distributed Denial of Service: Violation of availability.
4. Can be ensured through network, server, application and service redundancy.
5. Hardware fault tolerance in servers and storage is another good countermeasure.
6. - DoS prevention solutions
   - system upgrades
   - regular software patching
   - comprehensive disaster recovery plans
   - backups, etc. ensure availability.


