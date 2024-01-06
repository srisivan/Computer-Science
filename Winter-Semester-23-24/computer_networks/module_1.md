# Module 1

Networks:
  - Interconnected collection of autonomous computers capable of exchanging information and sharing resources.
  - Resources: Printer, fax machine, database, etc.
  - Sharing of resources is cost effective.
  - Components:
    - Sender, Reciever
    - Messages
    - Transmission Media
      - Wired
        - Copper Cable
        - Fiberoptics, etc.
      - Wireless
        - Radio Waves
        - Electromagnetic Waves, etc.
    - Protocol (Interoperability/compability)

Types of Networks:
  - LAN: Local Area Network
  - MAN: Metropolitan Area Network
    - Connects different metropolitan cities
    - Examples: Cable TV, Highspeed wireless connections.
  - WAN: Wide Area Network
    - Example: Internet


LAN:
  - Interconnection of systems within a building or a campus.
  - Geographical area is limited.
  - Size: Limited
  - Transmission technology: wires
  - Topolgy:
    - Bus
    - Ring
    - Star
    - Mesh
    - Hybrid
    - FDDI - Fiber Distributed Data Interface
  - OSI Model:
    - FTP: File Transmission Protocol
    - Email

Message:
  - Consists of a header and a data field.
  - The header contains the address of the sender and the reciever. For example, if the sender is system 1 and the reciever is system 5, then the header contains 15.
  - The actual message is housed in the data field. 


Communication:
  - Broadcasting: Message is sent to all the systems in the transmission line.
  - Multicasting: Information travels from groups of systems to other groups.
  - Unicasting: Infromation travels from one system (sender) to another (reciever).


Bus Topology:
  - Single, common transmission medium, with many systems connected to it. Any message sent by sender will be received by all the systems in the topology.
  - Each system reads the message's header to see which system is the intended receiver is. If it is not the system in question, it just forwards the message.
  - It uses broadcasting technique.
  - Disadvantage: Collision. When two or more systems use the transmission line to send messages simultaneously, there is a collision of messages.
  - Standard: **IEEE 802.3** - Ethernet. (IEEE: Institute of Electrical and Electronic Engineers)


Ring Topology (Token Ring):
  - Unidirectional.
  - To avoid collision:
    - A **token** is circulated in the ring. When a system wants to send a message, it accquires the token and sends the message.
    - The reciever recieves the message, and releases the token back into the ring.
    - Since no token is available when a message is being transmitted, at a given point of time, only one message can be sent and recieved.
  - Single Point of Failure (SPF): Even if only one point of failure in the ring, the whole topology breaks down.
  - Standard: **IEEE 802.5**.
  - To avoid collision, we adopt FDDI.

FDDI:
  - A change in the ring topolgy, where one additional ring connection is implemented in the opposite direction to the already existing ring.
  - The already existing ring is known as the **primary ring**, and the additional ring is **secondary ring**.
  - This way, even if there is a fault in the primary line, the secondary line serves as a backup until the primary line is fixed.
  - Standard: **IEEE 803.6**.

Token Bus:
  - Combines bus topology, ring topology and tokens.
  - There's a token in the transmission line, and this decreases the chances of collision.
  - Standard: **IEEE 802.4**

Wireless: 
  - Standard: **IEEE 802.11**.


Internet:
  - Inter network: Collection of networks.
  - TCP/IP
  - Has four layers:
    - Application Layer
    - Trasmission Layer
    - Internet Layer
    - Physical Layer.

Intranet:
  - Uses TCP/IP model within a campus/building.

Extranet:
  - Accessing intranet using internet.

* Storage Area Network (SAN): Multiple Databases are connected.
* Personal Area Network (PAN): 3 - 4 systems.
* Tiny Area Network (TAN): 2 systems.
