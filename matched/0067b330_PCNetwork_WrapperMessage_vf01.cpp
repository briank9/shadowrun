// STATUS: MATCH
// DOES: [Network] Reads or writes a network message that carries a message of the game.
// NAME: PCNetwork::WrapperMessage::Serialize
struct AllocDesc { int x; };
extern AllocDesc g_wrapDesc;
void* operator new[](unsigned int bytes, AllocDesc& d);

struct O10 { char d[0x44]; };
struct O68 { char d[0x48]; };
struct Stream {
    char pad_0[4];
    int mode;
    void Read(unsigned char* p);
    void Write(unsigned char* p);
    void Read(bool* p);
    void Write(bool* p);
    void Read(struct O10* p);
    void Write(struct O10* p);
    void Read(struct O68* p);
    void Write(struct O68* p);
    void Read(unsigned* p);
    void Write(unsigned* p);
    template<class T> void Ser(T* p) { if (mode == 2) Read(p); else Write(p); }
    void SerBytes(unsigned char* p, unsigned n);
};

namespace Netlib {
struct Message {
    void vf01(Stream* s);
};
}

namespace PCNetwork {
struct WrapperMessage : Netlib::Message {
    char pad_0[0x10];
    O10 obj10;
    unsigned f54;
    char pad_58[0x10];
    O68 obj68;
    unsigned char* data;
    unsigned count;
    unsigned cap;
    unsigned char index;
    bool Big() const { return f54 >= 4; }
    void vf01(Stream* s);
};
}
using namespace PCNetwork;

// FUNCTION: 0067b330
void WrapperMessage::vf01(Stream* s)
{
    Netlib::Message::vf01(s);
    s->Ser(&index);
    struct H { static __forceinline int Has(unsigned x) { if (x < 4) return 0; return 1; } }; bool b = !(char)H::Has(f54);
    s->Ser(&b);
    if (b) s->Ser(&obj10);
    s->Ser(&obj68);
    unsigned* pc = &count;
    s->Ser(pc);
    unsigned c = *pc;
    s->Ser(&c);
    if (*pc > 0) {
        if (s->mode == 2) {
            unsigned n = *pc + 0x10;
            cap = n;
            data = new (g_wrapDesc) unsigned char[n];
        }
        s->SerBytes(data, *pc);
    }
}
