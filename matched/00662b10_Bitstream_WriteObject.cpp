// STATUS: MATCH
// DOES: [Network] Writes into the store how earlier matches with this machine as the host ended.
// NAME: Netlib::HostingHistory::Write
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
    void EndWrite();
};
struct Buffer { void Assign(unsigned n, void* p); };
struct Obj {
    int pad_0[2];
    char dirty;
    unsigned count;
    bool flags[1];
    void Serialize(Buffer* out);
};
// FUNCTION: 00662b10
void Obj::Serialize(Buffer* out)
{
    unsigned sz = (count + 0x48) >> 3;
    Bitstream bs(sz, 0, 0);
    bs.BeginWrite(0);
    unsigned magic = 0x4040;
    bs.Write(magic);
    bs.Write(count);
    for (unsigned i = 0; i < count; i++) {
        if (bs.err) break;
        bs.WriteBool(flags[i]);
    }
    bs.EndWrite();
    out->Assign((bs.bits + 7) >> 3, bs.data);
    dirty = 0;
}
