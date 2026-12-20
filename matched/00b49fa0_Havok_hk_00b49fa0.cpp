// STATUS: 40.2% partial
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00b49fa0
struct hkStreamWriter {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void write(const void* buf, int n);
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int tell();
};
struct hkCtx { int getHeaderSize(int a); void* getBuf(); };
struct hkMap { void insert(void* key, int val); };
extern "C" int __cdecl hkStrLen(const void* p);
struct hkWriter {
    char pad0[0x1c]; hkStreamWriter* m_stream;
    char pad20[0x10]; hkMap m_map;
    char pad34[0x17]; unsigned char m_byteSwap;
};
struct Rec5 { unsigned int val; unsigned char tag; };
void __stdcall writeString_00b49fa0(hkWriter* self, hkCtx* ctx, int baseOff) {
    unsigned int val = ctx->getHeaderSize(0);
    if (self->m_byteSwap) {
        unsigned int out = val;
        unsigned char* b = (unsigned char*)&out;
        unsigned char* s = (unsigned char*)&val;
        b[3] = s[0]; b[0] = s[3]; b[1] = s[2]; b[2] = s[1];
        val = out;
    }
    Rec5 rec; rec.val = val; rec.tag = 9;
    self->m_stream->write(&rec, 5);
    void* s = ctx->getBuf();
    int off = self->m_stream->tell() - baseOff;
    self->m_map.insert(s, off);
    self->m_stream->write(s, hkStrLen(s) + 1);
}
