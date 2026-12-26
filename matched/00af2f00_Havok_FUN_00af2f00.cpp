// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Removes a contact point from the list of a box/box agent.
// NAME: hkBoxBoxAgent3_removePoint
struct Ent2f { unsigned short key; unsigned short v; };
struct Tab2f {
    char p0[2];
    Ent2f e[7];
    char p2a[3];
    unsigned char cnt;
    void Remove(int idx);
};
struct Obj2f { char p0[2]; unsigned char c2; };

static __forceinline int Scan(Obj2f* o, Tab2f* t, unsigned short k, int n) {
    int i = 0;
    const unsigned short* p = (const unsigned short*)((char*)t + 2);
    do {
        if (*p == k) { t->Remove(i); o->c2 = o->c2 - 1; return (int)o; }
        p += 2; ++i;
    } while (i < n);
    return i;
}
// FUNCTION: 00af2f00
int __cdecl FUN_00af2f00(Obj2f* o, Tab2f* t, unsigned short k) {
    int n = t->cnt;
    if (n > 0) return Scan(o, t, k, n);
    return 0;
}
