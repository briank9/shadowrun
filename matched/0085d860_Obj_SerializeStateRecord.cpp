// STATUS: MATCH
// DOES: [Network] Writes the head of one entry of a world update; with debugging on also check values.
// NAME: NetUpdateSet_WriteHeader
struct Stream {
    int x; int mode;
    void Read(char* v);            // 0x65cca0
    void Write(char* v);           // 0x65cc60
    void WriteBits(unsigned char* v, unsigned bits); // 0x65d5d0
    void MaskStore(unsigned* v, unsigned bits);     // 0x65da80
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }
inline void PutU(Stream* s, unsigned v, unsigned n) { s->MaskStore(&v, n); }
inline void PutB(Stream* s, unsigned char v) { unsigned char t = v; s->WriteBits(&t, 8); }
__forceinline void PutRec(Stream* s, unsigned a, unsigned b, unsigned char c, unsigned char d, unsigned char e)
{
    PutU(s, a, 0x20);
    PutU(s, b, 0x10);
    PutB(s, c);
    PutB(s, d);
    PutB(s, e);
}

struct Rec {
    char pad_0[0x54];
    unsigned i54;
    int pad_58;
    unsigned i5c;
    unsigned char b60;
    char pad_61[0x17];
    unsigned char b78;
};

struct Obj {
    char pad_0[0x18];
    unsigned char b18;
    unsigned char GetB18() const { return b18; }
    void SerializeStateRecord(Stream* s, Rec* r);
};

// FUNCTION: 0085d860 ?SerializeStateRecord@Obj@@QAEXPAUStream@@PAURec@@@Z
void Obj::SerializeStateRecord(Stream* s, Rec* r)
{
    Obj* self = this;
    char ver = 1;
    Ser(s, &ver);
    unsigned char st = r->b60;
    if (st >= 3) {
        unsigned v5c = r->i5c;
        unsigned v54 = r->i54;
        unsigned char b18 = self->GetB18();
        unsigned char b78 = r->b78;
        PutU(s, v5c, 0x20);
        PutU(s, v54, 0x10);
        PutB(s, b18);
        PutB(s, st);
        PutB(s, b78);
    } else if (st >= 2) {
        PutB(s, 0xc3);
    }
}
