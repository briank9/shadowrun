// STATUS: MATCH
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handleTable[];

struct WeaponDamageCallback {
    virtual void vf00(int unused);
    unsigned h;
};

// FUNCTION: 008898f0
void WeaponDamageCallback::vf00(int unused)
{
    volatile HandleEntry e;
    unsigned v = h;
    unsigned idx = v & 0xffff;
    volatile HandleEntry* q = &g_handleTable[idx];
    void* o = q->obj;
    unsigned t = q->tag;
    e.obj = o;
    e.tag = t;
}
