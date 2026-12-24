// STATUS: MATCH
// DOES: [Data] Reads an object from a stream: finds its class by number, checks the version and creates it.
struct Archive {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Read(void* buf, unsigned int n);
    int pad_4[3];
    unsigned int pos;    // +0x10
    unsigned int max;    // +0x14
};
struct Ctx {
    int pad_0[3];
    int errors;          // +0xc
};
struct ClassEntry;
struct Node {
    virtual void vf0();
    virtual void Load(Archive* ar, unsigned int* id, Ctx* ctx);
    virtual void vf2();
    virtual void Init(Ctx* ctx);
    int pad_4;
    ClassEntry* cls;     // +8 (after vptr + pad)
};
struct ClassEntry {
    int pad_0;
    const wchar_t* name;       // +4
    unsigned int version;      // +8
    int pad_c[5];
    Node* (*factory)(void*);   // +0x20
    bool IsA(ClassEntry* e);
};
struct ClassData {
    int pad_0;
    const wchar_t* name;
    ClassEntry* Lookup(unsigned int* id);
};

void Debug_SetByteFormatted(Ctx* ctx, const wchar_t* fmt, ...);

// FUNCTION: 0046dfc0
Node* Serial_CreateObjectFromClass(Archive* s, Ctx* ctx, void* arg, ClassData* cd) {
    unsigned int ar;
    s->Read(&ar, 4);
    ClassEntry* e = cd->Lookup(&ar);
    unsigned int cls = *(volatile unsigned int*)&ar;
    if (e == 0) {
        if (cls != 0)
            Debug_SetByteFormatted(ctx, L"Cannot find class %d:%d (version=%d), should be derived from %s",
                                   (cls >> 12) & 0xff, cls & 0xfff, cls >> 20, cd->name);
    } else {
        unsigned int requested = cls >> 20;
        unsigned int supported = e->version >> 20;
        if (requested > supported) {
            Debug_SetByteFormatted(ctx, L"Class %s cannot read version %d, must be <= %d)!",
                                   e->name, requested, supported);
        } else if (e->factory == 0) {
            Debug_SetByteFormatted(ctx, L"Class %s need to set its node factory", e->name);
        } else {
            Node* n = e->factory(arg);
            if (n == 0) {
                Debug_SetByteFormatted(ctx, L"%s: Couldn't allocate a node!", e->name);
                return 0;
            }
            unsigned int sz;
            s->Read(&sz, 4);
            n->Load(s, &ar, ctx);
            n->Init(ctx);
            if (ctx->errors > 0) {
                Debug_SetByteFormatted(ctx, L"Class %s couldn't create a node!", e->name);
                return n;
            }
            if (!n->cls->IsA(e))
                Debug_SetByteFormatted(ctx, L"Class %s shouldn't build a %s type object",
                                       e->name, n->cls->name);
            return n;
        }
    }
    unsigned int skip;
    s->Read(&skip, 4);
    s->pos += skip;
    if (s->pos > s->max)
        s->max = s->pos;
    return 0;
}
