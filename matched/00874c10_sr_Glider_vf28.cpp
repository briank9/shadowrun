// STATUS: MATCH
// DOES: [Tech] Switches the glider on: in the air it opens, on the ground the character jumps first.
// NAME: sr::Glider::SwitchOn
// sr::Glider::vf28: resolve the owner; if it is ready, either latch the target state or fall back.
struct Target { char pad_0[0xe8]; float fe8; };
struct Sub1c { Target* Get(); };       // 0x874a20
struct Sub2 { int Get(); };            // 0x6fd750
struct Owner {
    char pad_0[0x1c];
    Sub2 s1c;                          // +0x1c
    char pad_1d[0xcfc - 0x1d];
    bool bcfc;                         // +0xcfc
    bool IsReady();                    // 0x7afa30
    bool Can(int a);                   // 0x7a9760
    void Stop(int a);                  // 0x7b2a30
    void Use(int a);                   // 0x7ad000
    void Fall(int a);                  // 0x7d90e0
};

struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Owner* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct Glider {
    char pad_0[0x1c];
    Sub1c s1c;                         // +0x1c
    char pad_1d[0x28 - 0x1d];
    unsigned h;                        // +0x28
    char pad_2c[0x48 - 0x2c];
    bool b48;                          // +0x48
    float f4c;                         // +0x4c
    void Other(int a);                 // 0x880600
    void vf28(int a);
};
}

// FUNCTION: 00874c10
void sr::Glider::vf28(int a)
{
    Owner* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (!o->IsReady()) return;
    if (!o->Can(0)) return;
    Target* t = s1c.Get();
    if (o->bcfc) {
        o->Stop(0);
        o->Use(o->s1c.Get());
        b48 = true;
        f4c = t->fe8;
    } else {
        Other(a);
        o->Fall(1);
    }
}
