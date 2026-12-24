// STATUS: MATCH
// DOES: [Network] Sends the packets that are due on all connections of a port.
// NAME: Netlib::Trunk::SendPackets
struct Tag {
    int value;
    Tag(int v) : value(v) {}
    Tag(const Tag& other) : value(other.value) {}
};
struct Allocator {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* Allocate(unsigned bytes, Tag tag);
    virtual void Free(void* p, Tag tag);
};
extern Allocator* g_allocator;
struct PacketType { unsigned value; };
extern PacketType g_packetType;

namespace Netlib {
struct Address {
    unsigned port, lo, hi, type;
};
struct AddressBase {
    virtual void Format();
    bool valid;
    int buffer[15];
    AddressBase() : valid(false) {}
};
struct PortAddress : AddressBase {
    virtual void Format();
    unsigned type, lo, hi;
    PortAddress(const Address& a) : type(a.type), lo(a.lo), hi(a.hi) {}
};
struct Stats;
struct Packet {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Begin(int mode);
    virtual void End();
    int mode;
    char pad8[0x34 - 8];
    bool flag34, flag35;
    char pad36[0x180 - 0x36];

    static void* operator new(unsigned n) {
        Allocator* a = g_allocator;
        return a->Allocate(n, Tag(5));
    }
    static void operator delete(void* p) {
        Allocator* a = g_allocator;
        a->Free(p, Tag(5));
    }

    struct Flag { bool value; Flag(bool v) : value(v) {} };
    Packet(char* buffer, Flag flag);
    void InitType(PacketType&);
    void WriteType(PacketType&);
    void SerializeType(PacketType type) {
        if (mode == 2) InitType(type);
        else WriteType(type);
    }
    void WriteId(unsigned&);
    void LogBitUsage();
    static int HeaderBytes();
    int GetAlignedBytes();
    void Accumulate(Stats*, int, int, int);
    void SetAddress(const PortAddress&);
};

struct Network {
    char pad[0xa867];
    bool flag;
    void Enqueue(Packet*, bool);
};
struct Stats { int counters[1]; };
struct Peer {
    char pad0[0x154];
    Address address;
    char pad164[0x174 - 0x164];
    int state;
    char pad178[0x528 - 0x178];
    char* buffer;
    char* GetBuffer() const { return buffer; }
    char pad52C[0x56c - 0x52c];
    Stats stats;
    char pad570[0x97f8 - 0x570];
    bool active, repeat;
    char pad97FA[6];

    void UpdateTimedStep();
    bool IsBusy();
    void WritePacket(Packet*);
};

struct PeerTable {
    Network* network;
    unsigned port;
    char pad8[8];
    Peer peers[18];
    char padAB010[8];
    bool flag34, flag35;
    void SendPackets();
};
}

// FUNCTION: 00667280
void Netlib::PeerTable::SendPackets()
{
    bool failed = false;
    for (int i = 0; i < 18; ++i) {
        Peer& peer = peers[i];
        if (!peer.active) continue;
        while (peer.state == 0 && !failed) {
            peer.UpdateTimedStep();
            if (peer.state != 0 || !peer.IsBusy()) break;
            Packet* packet = new Packet(peer.GetBuffer(), Packet::Flag(network->flag));
            if (!packet) {
                failed = true;
                continue;
            }
            if (flag34 && !peer.repeat) packet->flag34 = true;
            if (flag35 && !peer.repeat) packet->flag35 = true;
            packet->Begin(0);
            packet->SerializeType(g_packetType);
            unsigned localId = port;
            packet->WriteId(localId);
            unsigned remoteId = peer.address.port;
            packet->WriteId(remoteId);
            peer.WritePacket(packet);
            packet->End();
            packet->LogBitUsage();
            packet->Accumulate(&peer.stats, packet->GetAlignedBytes() * 8,
                               Packet::HeaderBytes() * 8, 1);
            PortAddress address(peer.address);
            packet->SetAddress(address);
            network->Enqueue(packet, peer.repeat);
            if (!peer.repeat) break;
        }
    }
}
