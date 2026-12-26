// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Files] Writes the check number and name of a class to the section of class names and notes the place.
// NAME: hkBinaryPackfileWriter_WriteClassName
// NOTE: The last call goes through an explicit function table read before the length is computed, because the original keeps the table pointer in ebx across that call.
// FUNCTION: 00b49fa0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
static __forceinline void sw(unsigned char& a, unsigned char& b) { unsigned char t = a; a = b; b = t; }
static __forceinline unsigned Sw(unsigned v) { unsigned char* b = (unsigned char*)&v; sw(b[0], b[3]); sw(b[1], b[2]); return v; }
static __forceinline unsigned Sw2(unsigned v) { unsigned char* b = (unsigned char*)&v; sw(b[3], b[0]); sw(b[2], b[1]); return v; }
struct Rec5 { unsigned int val; unsigned char tag; };
static __forceinline void wr(hkStreamWriter* st, const void* s) { st->write(s, hkStrLen(s) + 1); }
static __forceinline void wr2(hkStreamWriter* st, void* s, int n) { st->write(s, n); }
struct VT { void* f[8]; };
typedef void (__thiscall *PW)(hkStreamWriter*, const void*, int);
void __stdcall writeString_00b49fa0(hkWriter* self, hkCtx* ctx, int baseOff) {
    unsigned int val = ctx->getHeaderSize(0);
    if (self->m_byteSwap) {
        unsigned out = val; unsigned char* b = (unsigned char*)&out; unsigned char t = b[0]; b[0] = b[3]; b[3] = t; t = b[1]; b[1] = b[2]; b[2] = t; val = out;
    }
    Rec5 rec; rec.val = val; rec.tag = 9;
    self->m_stream->write(&rec, 5);
    void* s = ctx->getBuf();
    int off = self->m_stream->tell() - baseOff;
    self->m_map.insert(s, off);
    VT* vt = *(VT**)self->m_stream; ((PW)vt->f[3])(self->m_stream, s, hkStrLen(s) + 1);
}
