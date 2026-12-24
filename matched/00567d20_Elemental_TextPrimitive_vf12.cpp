// STATUS: MATCH
// DOES: [UI] Hands a text over for drawing when its material is ready.
// NAME: Elemental::TextPrimitive::Draw
// Elemental::TextPrimitive::vf12: copy a field from the arg, resolve the owner handle (+0xd4) through the
// global 8-byte handle table, then query it and forward to this's vtable slot 0x54.
struct Arg {
    int pad_0[0x87];
    int f_21c;          // +0x21c
};

struct Item {
    void* Prep(Arg* a, int b);      // 0x560770
};

struct Obj {
    Item* Find(Arg* a, int b);      // 0x55fc70
    bool Check(Arg* a, int b);      // 0x55e760
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Hnd {
    unsigned h;
    __forceinline Obj* Get() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        Obj* o = q->obj; unsigned t = q->tag;
        volatile HandleEntry e;
        e.obj = o;
        unsigned hh = h;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = hh;
        if (a == b) return e.obj;
        return 0;
    }
};

namespace Elemental {
struct TextPrimitive {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void Draw(Arg* a, int b, Obj* o, void* x);   // slot 0x54
    int pad_4[0x34];
    Hnd owner;          // +0xd4
    int pad_d8[0x5d];
    int f_24c;          // +0x24c
    void vf12(Arg* a, int b);
};
}

// FUNCTION: 00567d20
void Elemental::TextPrimitive::vf12(Arg* a, int b)
{
    f_24c = a->f_21c;
    Obj* o = owner.Get();
    if (o) {
        Item* it = o->Find(a, b);
        if (it) {
            if (o->Check(a, b)) {
                void* x = it->Prep(a, b);
                Draw(a, b, o, x);
            }
        }
    }
}
