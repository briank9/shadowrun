// STATUS: MATCH
// FUNCTION: 0x0098fb30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a record of the sound engine: calls a function of a part, destroys another part and frees the memory.
// NAME: Wwise::AudioMgr_DestroyRecord_0098fb30

extern int g_pool;
int FreeMem(int, void*);
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct Member {
    virtual void v0(int);
};
struct Obj {
    int f0;
    Member m;
    Sub* sub;
};
void __stdcall DestroyObj(Obj* o) {
    o->sub->v2();
    o->m.v0(1);
    FreeMem(g_pool, o);
}
