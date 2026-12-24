// STATUS: MATCH
// DOES: [Core] Writes an array of 24-byte records to a file.
// NAME: Array24_Save_0054e220
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Reserve(int n);
    virtual void v5(); virtual void v6();
    virtual Stream& Write(void* p, int n);
};
struct Entry { int a[2]; int b; int c; int d; int pad; };
struct EntryVec { Entry* data; int count; };

inline void WriteInt(Stream& s, int v) { s.Write(&v, 4); }

// FUNCTION: 0054e220
Stream& Serial_ReadEntryArray(Stream& s, EntryVec& v)
{
    int count = v.count;
    s.Write(&count, 4);
    s.Reserve(v.count * 0x18);
    for (int i = 0; i < count; i++) {
        Entry* e = &v.data[i];
        s.Write(e->a, 8).Write(&e->b, 4).Write(&e->c, 4).Write(&e->d, 4);
        WriteInt(s, 0);
    }
    return s;
}
