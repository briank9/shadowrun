// STATUS: 97.0% only push ebp scheduled after the first entry store (one instruction early in original)
struct Obj {
    char pad_0[0x59c];
    int limit;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

struct Biped {
    char pad_0[0x1c];
    unsigned owner;
    char pad_20[0x833 - 0x20];
    unsigned char f833;
    unsigned char f834;
    char pad_835[3];
    unsigned slots[4];
    char pad_848[8];
    double stamp;
    unsigned char next;
    unsigned char NextSlot(bool full);
};

// FUNCTION: 00940730
unsigned char Biped::NextSlot(bool full) {
    Obj* o = ResolveMid(&g_HandleTable[owner & 0xffff], owner);
    int n = o->limit;
    if (!full) n = 4;
    double t = g_clock->now;
    if (t != stamp) {
        next = 0;
        stamp = t;
    }
    for (unsigned char i = next; i < n; i++) {
        unsigned* p = &slots[i];
        if (!ResolvePre(&g_HandleTable[*p & 0xffff], *p)) {
            next = i + 1;
            return i;
        }
    }
    unsigned char r = f834;
    if (r == 7) r = f833;
    return r;
}
