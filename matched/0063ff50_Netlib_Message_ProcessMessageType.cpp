// STATUS: 68.8% this and the param are in swapped registers in the original (param in esi, this in edi); 2 variants tried
namespace Netlib {
struct BitStreamObj {
    char pad_0[4];
    int field_04;
    void ReadBitsChecked(void* p, int bits);
    void WriteBits(void* p, int bits);
};

struct Message {
    void vf01(BitStreamObj* p);
    void ProcessMessageType(BitStreamObj* p);
};
}

// FUNCTION: 0063ff50
void Netlib::Message::ProcessMessageType(BitStreamObj* p)
{
    BitStreamObj* q = p;
    vf01(q);
    if (q->field_04 == 2) {
        q->ReadBitsChecked((char*)this + 0x10, 3);
        return;
    }
    q->WriteBits((char*)this + 0x10, 3);
}
