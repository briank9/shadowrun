// STATUS: MATCH
// DOES: [Network] Writes the list of earlier bandwidth tests into the store.
// NAME: Netlib::BandwidthHistory::Write
struct Rec8 { int a; int b; };
struct Bitstream {
    int pad_0[2];
    void* data;
    int pad_c[3];
    unsigned bits;
    int pad_1c[5];
    char pad_30;
    char err;
    short pad_32;
    int pad_34;
    Bitstream(unsigned a, unsigned b, int c);
    ~Bitstream();
    void BeginWrite(int x);
    void Write(const unsigned& v);
    void WriteBool(const bool& v);
    void WriteRec(const Rec8& v);
    void EndWrite();
};
struct Buffer { void Assign(unsigned n, void* p); };
struct Record {
    Rec8 r;
    unsigned v;
    bool b;
};
struct Obj {
    char pad_0;
    char dirty;
    char pad_2[10];
    unsigned count;
    Record recs[1];
    void Serialize(Buffer* out);
};
// FUNCTION: 006621d0
void Obj::Serialize(Buffer* out)
{
    unsigned sz = (count * 0x60 + 0x48) >> 3;
    Bitstream bs(sz, 0, 0);
    bs.BeginWrite(0);
    unsigned magic = 0x2020;
    bs.Write(magic);
    bs.Write(count);
    for (unsigned i = 0; i < count; i++) {
        if (bs.err) break;
        bs.WriteBool(recs[i].b);
        bs.WriteRec(recs[i].r);
        bs.Write(recs[i].v);
    }
    bs.EndWrite();
    out->Assign((bs.bits + 7) >> 3, bs.data);
    dirty = 0;
}
