// STATUS: MATCH
// DOES: [Weapons] Sets three values (+0x18c) of a linked object when the type of this one allows it.
// NAME: Projectile_SetLinkedTriple18C
struct Obj {
    char pad_0[0x402];
    char active;
};
struct Data {
    char pad_0[0x18c];
    float f18c;
    float f190;
    float f194;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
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

struct Lookup {
    Data* Get();
};

struct Owner {
    char pad_0[0x1c];
    unsigned handle;
    char pad_20[0x3c0 - 0x20];
    Lookup lookup;
    void SetTriple(float a, float b, float c);
};

// FUNCTION: 008cfaa0
void Owner::SetTriple(float a, float b, float c)
{
    if (Resolve(&g_HandleTable[handle & 0xffff], handle)->active) {
        Data* d = lookup.Get();
        if (d) {
            d->f18c = a;
            d->f190 = b;
            d->f194 = c;
        }
    }
}
