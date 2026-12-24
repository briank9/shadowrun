// STATUS: MATCH
// DOES: [Network] Writes the notes about this machine into a file of the user.
// NAME: Netlib::MachineStorageFile::Write
namespace Netlib {
struct Bitstream {
    int pad0[2];
    unsigned char* data;     // +0x08
    int pad1[3];
    unsigned int bits;       // +0x18
    int pad2[7];
    Bitstream(unsigned int size, int a, int b);         // 0x65e170
    ~Bitstream();                                       // 0x65df80
    void Begin(int a);                                  // 0x65cd70
    void Write32(void* v);                              // 0x65d250
    void WriteA(void* a);                               // 0x62fbf0
    void WriteB(void* b);                               // 0x66a2e0
    void WriteByte(unsigned char* v);                   // 0x65d4c0
    void End();                                         // 0x65d140
};
}

struct Buffer { void CopyReplace(unsigned int size, unsigned char* data); };   // 0x661100

struct ItemA { int d[3]; };
struct ItemB { int d[2]; };

struct Entry {
    ItemA a;                 // 0x00
    unsigned int n;          // 0x0c
    unsigned char* data;     // 0x10
    int f14;                 // 0x14
    unsigned int BitSize() const { return n * 8 + 0x9f; }
    ItemB b;                 // 0x18
};

struct StateBlock {
    char pad_0[2];
    unsigned char dirty;     // 0x02
    char pad_3[0x14 - 3];
    unsigned int count;      // 0x14
    Entry entries[1];        // 0x18
    unsigned int BitSize() const {
        unsigned int b = 0x41;
        for (unsigned int i = 0; i < count; i++)
            b += entries[i].BitSize();
        return b;
    }
    void Write(Buffer* out);
};

// FUNCTION: 00661600
void StateBlock::Write(Buffer* out)
{
    unsigned int bytes = (BitSize() + 7) >> 3;
    Netlib::Bitstream bs(bytes, 0, 0);
    bs.Begin(0);
    unsigned int hdr = 0x2024;
    bs.Write32(&hdr);
    bs.Write32(&count);
    for (unsigned int i = 0; i < count; i++) {
        Entry& e = entries[i];
        bs.WriteA(&e.a);
        bs.WriteB(&e.b);
        bs.Write32(&e.n);
        unsigned char* p = e.data;
        unsigned int k = e.n;
        while (k != 0) {
            --k;
            bs.WriteByte(p);
            ++p;
        }
    }
    bs.End();
    out->CopyReplace((bs.bits + 7) >> 3, bs.data);
    dirty = 0;
}
