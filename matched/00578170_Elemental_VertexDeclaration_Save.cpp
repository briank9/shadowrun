// STATUS: MATCH
// DOES: [Files] Saves the description of a corner point format, as read back from the graphics card.
// NAME: Elemental::VertexDeclaration::Save
// NOTE: J_ and the barrier branches on d and s are no-code knobs: they add uses that decide the registers.
// OLD: 86.2% decl ptr lands in eax instead of edi (reuses dead this); n=0x100 store scheduled before EH state store
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

struct Serializer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void* p, int n);
};
struct Ctx { char pad[0xc]; int mode; };

void __stdcall Serialize_WriteSizeWord(Serializer* s, Ctx* c);

struct VertexElement { short stream, offset; unsigned char type, method, usage, index; };

struct ElemVec {
    VertexElement* data;
    int count;
    int pad[2];
    ElemVec() : data(0), count(0) {}
    ~ElemVec() { if (data) Mem_FreeOrRelease(data, g_heap_11e86d8); }
    void AssignFromBuffer(const VertexElement* src, unsigned n);
};
void Serializer_WriteElems(Serializer* s, ElemVec* v);

struct IDecl;
struct IDeclVtbl {
    void* f0; void* f1; void* f2; void* f3;
    long (__stdcall *GetDeclaration)(IDecl* self, VertexElement* e, unsigned* n);
};
struct IDecl { virtual long __stdcall QI(void*, void**); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release(); virtual long __stdcall GetDevice(void**); virtual long __stdcall GetDeclaration(VertexElement* e, unsigned* n); };
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef long (__stdcall *GDF)(IDecl*, VertexElement*, unsigned*);
#define VT(d) (*(IDeclVtbl**)(d))
template<class T> __forceinline T* Raw(T* p) { return p; }
__forceinline unsigned G1(IDecl* d, VertexElement* e) { unsigned n = 0x100; J_(d)->GetDeclaration(e, &n); if ((int)d > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); return n; }
__forceinline void G2(IDecl* d, VertexElement* e, unsigned& n) { n = 0x100; d->GetDeclaration(e, &n); }
__forceinline void G3(IDecl*& d, VertexElement* e, unsigned* n) { IDecl* p = d; *n = 0x100; p->GetDeclaration(e, n); }

struct VertexDeclaration {
    char pad[0x40];
    int format;
    IDecl* decl;
    void Save(Serializer* s, Ctx* c);
};

// FUNCTION: 00578170
void VertexDeclaration::Save(Serializer* s, Ctx* c)
{
    Serialize_WriteSizeWord(s, c);
    if (c->mode <= 0) {
        s->Write(&format, 4);
        ElemVec v;
        
        VertexElement buf[0x100];
        
        unsigned n = G1(decl, buf);
        v.AssignFromBuffer(buf, n);
        if ((int)s > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); Serializer_WriteElems(s, &v);
        
    }
}
