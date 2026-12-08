// STATUS: 86.2% decl ptr lands in eax instead of edi (reuses dead this); n=0x100 store scheduled before EH state store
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
struct IDecl { IDeclVtbl* lpVtbl; };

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
        IDecl* d = decl;
        VertexElement buf[0x100];
        unsigned n = 0x100;
        d->lpVtbl->GetDeclaration(d, buf, &n);
        v.AssignFromBuffer(buf, n);
        Serializer_WriteElems(s, &v);
    }
}
