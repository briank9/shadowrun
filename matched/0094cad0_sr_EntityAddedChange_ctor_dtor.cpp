// STATUS: MATCH
// DOES: [Network] Creates the message that a new object appears in the world.
// NAME: sr::EntityAddedChange::EntityAddedChange
struct Mat34 { float m[12]; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Mat34* m);
};
struct Vec3 { float x, y, z; };
struct Ent {
    char pad_0[0x90];
    Mat34 xf;           // +0x90, translation at +0xb4
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Ent* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct EntityAddedSrc {
    char pad_0[4];
    unsigned short id;      // +4
    char pad_6[0x20 - 6];
    unsigned a;             // +0x20
    unsigned b;             // +0x24
    char pad_28[0x60 - 0x28];
    unsigned h;             // +0x60
};

namespace sr {
struct StateOfTheWorldChange {
    StateOfTheWorldChange() throw();
    virtual ~StateOfTheWorldChange() throw();
    char field_04;
    char pad_5[7];
};
struct Pair { unsigned a, b; Pair() : a(0), b(0) {} };
struct EntityAddedChange : StateOfTheWorldChange {
    EntityAddedChange(const EntityAddedSrc* s) throw();
    virtual ~EntityAddedChange() throw();
    Vec3 pos;           // +0xc
    char pad_18[8];
    float q[4];         // +0x20
    Pair ids;           // +0x30
    unsigned short id;  // +0x38
};
}

// FUNCTION: 0094cad0
sr::EntityAddedChange::EntityAddedChange(const EntityAddedSrc* s) throw() : StateOfTheWorldChange() {
    Ent* o = Resolve(&g_HandleTable[s->h & 0xffff], s->h);
    const Mat34* m = &o->xf;
    pos.x = m->m[9];
    pos.y = m->m[10];
    pos.z = m->m[11];
    Quat r;
    r.FromMatrix(m);
    q[0] = r.x;
    q[1] = r.y;
    q[2] = r.z;
    q[3] = r.w;
    ids.a = s->a;
    ids.b = s->b;
    id = s->id;
    field_04 = 1;
}
