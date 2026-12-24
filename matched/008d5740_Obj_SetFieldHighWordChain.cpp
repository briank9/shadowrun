// STATUS: MATCH - old hacks removed, natural source form
// DOES: [Physics] Sets the collision group of all physics bodies of an object.
// NAME: PhysicsBodies_SetCollisionGroup
struct Item { char pad_0[0x2c]; unsigned flags; char pad_30[0x40]; Item* obj; };
struct Cache { };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Item* Next();
    void Release();
};
struct CS { void Enter(); void Leave(); };
struct Sys { char pad_0[0x130]; CS cs; };
extern Sys*  g_sys;

struct Owner {
    char pad_0[0xac];
    Cache cache;
    void SetHighWord(unsigned short v);
};

// FUNCTION: 008d5740
void Owner::SetHighWord(unsigned short v) {
    __declspec(align(8)) CacheIter it(&cache);
    it.Reset();
    for (Item* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        Item* o = e->obj;
        if (o) {
            g_sys->cs.Enter();
            o->flags = ((unsigned)v << 16) | (o->flags & 0x1f);
            { Sys* s = *(Sys* volatile*)&g_sys; s->cs.Leave(); }
        }
    }
}
