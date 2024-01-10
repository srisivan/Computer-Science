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
    - Protocol (Interoperability/compatibility)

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
  - The header contains the address of the sender and the receiver. For example, if the sender is system 1 and the receiver is system 5, then the header contains 15.
  - The actual message is housed in the data field. 


Communication:
  - Broadcasting: Message is sent to all the systems in the transmission line.
  - Multicasting: Information travels from groups of systems to other groups.
  - Unicasting: information travels from one system (sender) to another (reciever).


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


Wireless Networks:
  - Types:
    - System Interconnection: Interconnection of various components within a system. (Master-Slave connection).
    - Wireless LAN
    - Wireless WAN
  - Connection:
    - EM Spectrum
    - Radio Waves
    - Infra Red Waves
    - Light Waves
 - Wireless LAN: connection within a range of a few meters/kilometers - **IEEE 802.11**
 - Wireless WAN: global connection using wireless technology - **IEEE 802.16**


Star Topology
  - Communication through a centralized hub. The message is passed from one system to another through the hub, which examines the MAC address, and transmits the message to the intended recipient.
  - Advantages:
    - More Secure
    - No Collision occurs.
  - Disadvantages:
    - If centralized hub fails, then the whole system fails.


Tree topology (Hierarchical topology):
  - Network preserves the hierarchy of the company/organization.

Mesh Topology:
  - Every system is connected to every other system in the network.
  - Advantages:
    - No delay. Sender can directly send the message to the recepient.
  - Disadvantages:
    - No. of transmission lines increases with the increase in the number of system.
    - No. of lines = (n * (n-1))/2, where n: number of systems.

Hybrid topology: Combination of two/more topologies.



Data Flow:
  - Types:
    - Simplex:
      - Only sender can send the data and the receiver can only receive the data.
      - Example: remote control.
    - Half Duplex:
      - Systems alternate between transmitting and receiving data.
      - At any point of time, only one system is either sending or receiving data.
      - Example: Walkie-Talkie.
    - Full Duplex:
      - Systems can send and receive data simultaneously.
      - All modern phones.
  - Connections:
    - Point-to-Point
    - Multipoint


WAN:
  - Transmission Lines
  - Switching elements:
    - Device forwarding data packets.
    - Decides to which outgoing line an incoming packet can be forwarded.
  - Types:
    - Switched WAN
    - Point-to-Point WAN.
   

System Addresses:
  - MAC Address: Physical Address
  - IP Address: Logical Address.

Router:
  - Connecting two/more networks
  - Used when the networks use same protocol (compatible).

Gateway:
  - Used when the networks are not of the same protocol (incompatible).

Internet:
  - Network of Networks
  - Connection:
    - Dedicated Connection:
      - Permanent IP Address.
    - Dial-up Connection:
      - Temporary IP Address every time needed.
    - RFC: Request For Comment (Internet Standard)
    - Internet Service Provided (ISP):
      - Local ISP
      - Regional ISP
      - National ISP
      - International ISP

Network Models:
  - OSI Model
  - TCP/IP Model.


Protocols: Set of Rules that govern communication.
  - Syntax: Structure of the message.
  - Semantics: Meaning derived from the message.
  - Timing: When and how fast we can transmit the data packet.

Windowing: Flow-Control Mechanism.

Standards: Provides guidelines for the manufactures, vendors. government agencies and service providers for manufacturing their products.
  - de facto: By facts; by convention - no need to get formal approval from organizing bodies.
  - de jure: Need to get formal approval.
  - Reasons:
    - Inter operability
    - Interconnectivity
    - International Communication
  - Examples:
    - ISO: International Organisation for Standardization.
    - ITU-T: International Telecommunication Union - Telecommunication.
    - IEEE: Institute of Electrical and Electronic Engineers.
    - EIA: Environmental Impact Assessment
    - ANSI: American National Standards Institute
    - RFC: Request for Comment
   
