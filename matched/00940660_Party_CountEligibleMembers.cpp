// STATUS: MATCH
// DOES: [Weapons] Tells whether a character has more weapons than its type normally carries.
// NAME: sr::Biped::HasTooManyWeapons
// Party_CountEligibleMembers: resolves the leader handle (+0x1c) and four member handles (+0x838) through the
// global handle table, counts members without flag bit 3 at +0x28, returns leader->+0x59c < count.
struct Obj {
    char pad_0[0x28];
    unsigned flags;
    bool Flag3() const { return (flags >> 3) & 1; }
    char pad_2c[0x59c - 0x2c];
    int limit;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Party {
    char pad_0[0x1c];
    unsigned leader;
    char pad_20[0x838 - 0x20];
    unsigned members[4];
    bool CountEligibleMembers();
};

// FUNCTION: 00940660
bool Party::CountEligibleMembers() {
    Obj* l = Resolve(&g_HandleTable[leader & 0xffff], leader);
    int n = 0;
    unsigned* p = members;
    int i = 4;
    do {
        Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
        if (o && !o->Flag3()) n++;
        p++;
    } while (--i);
    if (n > l->limit) return true;
    return false;
}
