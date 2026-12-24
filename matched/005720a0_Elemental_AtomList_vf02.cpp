// STATUS: MATCH
// DOES: [Files] Saves a shape made of several parts.
// NAME: Elemental::AtomList::Save
// Elemental::AtomList::vf02 (serialize): base serialize, then when writing (ctx->mode <= 0) the atom count and
// each atom resolved through the global 8-byte handle table, serialized with (ar, ctx); stops on error.
struct Ctx {
    int pad_0[3];
    int mode;          // +0x0c
};

struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int size);
    void WriteInt(int v) { Serialize(&v, 4); }
};

struct Obj {
    void Serialize(Archive* ar, Ctx* c);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace Elemental {
struct AtomBase {
    void vf02(Archive* ar, Ctx* c);   // 0x5779d0
};
struct AtomList : AtomBase {
    int pad_0[0x70 / 4];
    unsigned* handles;   // +0x70
    int count;           // +0x74
    void vf02(Archive* ar, Ctx* c);
};
}

// FUNCTION: 005720a0
void Elemental::AtomList::vf02(Archive* ar, Ctx* c)
{
    AtomBase::vf02(ar, c);
    if (c->mode <= 0) {
        ar->WriteInt(count);
        for (int i = 0; i < count; i++) {
            unsigned* ph = &handles[i];
            Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Serialize(ar, c);
            if (c->mode > 0) return;
        }
    }
}
