// STATUS: MATCH
// DOES: [Network] Writes the place of a moving object into a network packet.
// NAME: sr::CollidablePositionUpdate::Write
struct Stream {
    int x; int mode;
    void Read(char* v);             // 0x65cca0
    void Write(char* v);            // 0x65cc60
    void SerBits(int* v, int bits); // 0x65d700
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
struct Ctx { char pad_0[0x50]; int slot; };
struct NetUpdateBase {
    void vf04(Stream* s, Ctx* c);   // 0x85b3f0
};
struct SlotState { int stamp; char pad_4[0x1c]; };

namespace sr {
struct CollidablePositionUpdate : NetUpdateBase {
    char pad_0[0x2d8];
    SlotState slots[0x1e];          // +0x2d8
    char pad_698[0x28];
    int stamp;                      // +0x6c0
    int value;                      // +0x6c4
    void vf04(Stream* s, Ctx* c);
};

// FUNCTION: 0097fe00
void CollidablePositionUpdate::vf04(Stream* s, Ctx* c)
{
    NetUpdateBase::vf04(s, c);
    if (slots[c->slot].stamp != stamp) {
        char b = 1;
        Ser(s, &b);
        int v = value;
        s->SerBits(&v, 7);
    } else {
        char b = 0;
        Ser(s, &b);
    }
}
}
