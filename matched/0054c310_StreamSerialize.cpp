// STATUS: MATCH
// FUNCTION: 0054c310
// FLAGS: /O2 /Gy
// DOES: [Files] Writes a record field by field to a stream: two blocks of 48 and 16 bytes, numbers, two vectors and four switches, then a filler of 4 bytes.
// NAME: Stream_WriteDrawRecord_0054c310

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void Write(const void* p, int n);
};

struct Obj {
    unsigned char f0[0x30];
    unsigned char f30[0x10];
    int f40, f44, f48, f4c;
    float f50[3], f5c[3];
    int f68, f6c, f70, f74;
    unsigned char f78, f79, f7a, f7b;
};

Stream& Serialize_0054c310(Stream& s, Obj& o) {
    s.Write(o.f0, 0x30);
    s.Write(o.f30, 0x10);
    s.Write(&o.f40, 4);
    s.Write(&o.f44, 4);
    s.Write(&o.f48, 4);
    s.Write(&o.f4c, 4);
    s.Write(o.f50, 0xc);
    s.Write(o.f5c, 0xc);
    s.Write(&o.f68, 4);
    s.Write(&o.f6c, 4);
    s.Write(&o.f70, 4);
    s.Write(&o.f74, 4);
    s.Write(&o.f78, 1);
    s.Write(&o.f79, 1);
    s.Write(&o.f7a, 1);
    s.Write(&o.f7b, 1);
    int pad;
    s.Write(&pad, 4);
    return s;
}
