// STATUS: MATCH
// DOES: [Physics] Tells all listeners of a body that it was taken out of the world, and has all its constraints and actions leave the world too.
// NAME: hkEntityCallbackUtil_fireEntityRemoved
// Obj_ShutdownChildren (Wwise): tell children to detach from the object, until each list is empty.
struct Obj;
struct Child {
    virtual void v0();
    virtual void v1();
    virtual void Term(Obj* o);      // +0x8
    virtual void Remove(Obj* o);    // +0xc
    virtual void v4();
    virtual void Remove2(Obj* o);   // +0x14
};

struct Obj {
    char pad_0[0x6c];
    Child** list6c;            // +0x6c
    unsigned short n70;        // +0x70
    short pad_72;
    Child** list74;            // +0x74
    int n78;                   // +0x78
    char pad_7c[0x1e0 - 0x7c];
    Child** arr;               // +0x1e0
    unsigned short count;      // +0x1e4
    short pad_1e6;
    Child** list1e8;           // +0x1e8
    unsigned short n1ec;       // +0x1ec
};

// FUNCTION: 00acc1c0
void Obj_ShutdownChildren(Obj* o)
{
    for (int i = o->count - 1; i >= 0; --i) {
        Child** p = &o->arr[i];
        if (*p) { Child* c = *(Child* volatile*)p; c->Term(o); }
    }
    while (o->n70)
        o->list6c[0]->Remove(o);
    while (o->n78)
        o->list74[0]->Remove(o);
    while (o->n1ec)
        o->list1e8[0]->Remove2(o);
}
