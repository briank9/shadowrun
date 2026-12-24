// STATUS: MATCH
// DOES: [Player] Writes the achievement counters into the saved profile.
// NAME: sr::PlayerAchievements::WriteToProfile
namespace Netlib {
struct Bitstream {
    int pad0[2];
    unsigned char* data;     // +0x08
    int pad1[3];
    unsigned int bits;       // +0x18
    int pad2[7];
    Bitstream(int type, int a, int b);                  // 0x65e170
    ~Bitstream();                                       // 0x65df80
    void Begin(int a);                                  // 0x65cd70
    void Write(unsigned int* v, unsigned int n);        // 0x65d700
    void WriteBits(unsigned int* v, unsigned int n);    // 0x65d660
    void End();                                         // 0x65d140
};
}

struct Buffer { void CopyReplace(unsigned int size, unsigned char* data); };   // 0x661100

struct StateShorts {
    unsigned short a[50];
    unsigned short b[9];
    unsigned short c[4];
};

struct NetState {
    StateShorts cur;
    StateShorts prev;
    char pad[0x38c - 0xfc];
    unsigned char dirty;
    unsigned char sent;
    void Serialize(Buffer* out);
};

// FUNCTION: 009781c0
void NetState::Serialize(Buffer* out)
{
    Netlib::Bitstream bs(0x9e, 0, 0);
    bs.Begin(0);
    unsigned int v = 0x1010;
    bs.Write(&v, 0x20);
    for (unsigned int i = 0; i < 50; i++) {
        v = cur.a[i];
        bs.WriteBits(&v, 0x10);
    }
    for (int i = 0; i < 9; i++) {
        v = cur.b[i];
        bs.WriteBits(&v, 0x10);
    }
    for (int i = 0; i < 4; i++) {
        v = cur.c[i];
        bs.WriteBits(&v, 0x10);
    }
    bs.End();
    out->CopyReplace((bs.bits + 7) >> 3, bs.data);
    dirty = 0;
    sent = 1;
    prev = cur;
}
