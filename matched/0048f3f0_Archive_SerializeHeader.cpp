// STATUS: MATCH
// DOES: [Data] Writes a 64-byte animation record to a stream.
// NAME: Stream_WriteRecord64
// Archive_SerializeHeader: streams the header fields through the archive's Serialize(ptr, size) (vtable slot 7),
// then two padding dwords from a zeroed local.
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int size);
};

struct Header {
    char a[0x10];      // +0x00
    char b[0x10];      // +0x10
    int c;             // +0x20
    int d;             // +0x24
    int e;             // +0x28
    int f;             // +0x2c
    __int64 g;         // +0x30
};

// FUNCTION: 0048f3f0
Archive& Archive_SerializeHeader(Archive& ar, Header& h)
{
    int pad = 0;
    ar.Serialize(h.a, 0x10);
    ar.Serialize(h.b, 0x10);
    ar.Serialize(&h.c, 4);
    ar.Serialize(&h.d, 4);
    ar.Serialize(&h.e, 4);
    ar.Serialize(&h.f, 4);
    ar.Serialize(&h.g, 8);
    ar.Serialize(&pad, 4);
    ar.Serialize(&pad, 4);
    return ar;
}
