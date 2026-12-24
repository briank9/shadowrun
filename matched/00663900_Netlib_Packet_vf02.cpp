// STATUS: MATCH
// DOES: [Network] Reads the head of a packet: check mark, time of sending and number.
// NAME: Netlib::Packet::ReadHeader
namespace Netlib {
struct Address { char data[16]; };
struct Packet {
    int pad0, mode;
    char pad1[0x30];
    Address a, b;
    char pad2[0x122];
    unsigned short id;
    bool hasId;
    void writeId(unsigned short*);
    void readId(unsigned short*);
    void writeAddress(Address*);
    void readAddress(Address*);
    void transfer(unsigned short* p) {
        if (mode == 2) writeId(p);
        else readId(p);
    }
    void transfer(Address* p) {
        if (mode == 2) writeAddress(p);
        else readAddress(p);
    }
    void finish();
    void vf02();
};

// FUNCTION: 00663900
void Packet::vf02() {
    if (hasId)
        transfer(&id);
    transfer(&a);
    transfer(&b);
    finish();
}
}
