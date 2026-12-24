// STATUS: MATCH
// DOES: [Network] Reads or writes a change about a machine in the party.
// NAME: PCNetwork::PartyClientTransaction::Serialize
struct BitStream {
    int pad_0;
    int mode;
    void ReadBits(unsigned int* p, int n);    // 0x65d6a0
    void WriteBits(unsigned int* p, int n);   // 0x65d700
    void ReadBool(bool* p);                   // 0x63cfc0
    void WriteBool(bool* p);                  // 0x63cfa0
};

inline void SerBits(BitStream* s, unsigned int* p, int n) {
    if (s->mode == 2) s->ReadBits(p, n); else s->WriteBits(p, n);
}
inline void SerBool(BitStream* s, bool* p) {
    if (s->mode == 2) s->ReadBool(p); else s->WriteBool(p);
}

namespace PCNetwork {
struct PartyTransactionBase {
    virtual void vf00();
    virtual void vf01(BitStream* s);   // 0x658c30
};
struct PartyClientTransaction : PartyTransactionBase {
    int pad_4[(0xd0 - 4) / 4];
    unsigned int result;     // +0xd0
    bool flag;               // +0xd4
    char pad_d5[0x11c - 0xd5];
    unsigned int a;          // +0x11c
    unsigned int b;          // +0x120
    virtual void vf01(BitStream* s);
};

// FUNCTION: 006a1160
void PartyClientTransaction::vf01(BitStream* s) {
    PartyTransactionBase::vf01(s);
    SerBits(s, &result, 3);
    SerBool(s, &flag);
    if (result == 0) {
        SerBits(s, &b, 6);
        SerBits(s, &a, 6);
    }
}
}
