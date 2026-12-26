// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Probably: the action that ends the life of a sound bank object: takes it out of the index, empties it and releases it.
// NAME: Wwise::ActionUnload_Execute
struct Bank {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    void Init();
};
struct Mgr { Bank* UnloadBank(int id); };
struct Holder { char pad_0[4]; Mgr mgr; };
extern Holder* g_9c6110_eng;

struct Thing {
    char pad_0[0x10];
    int bankId;
    int Fn(int unused);
};

// FUNCTION: 009c6110
int Thing::Fn(int unused)
{
    Bank* b = g_9c6110_eng->mgr.UnloadBank(bankId);
    if (b != 0) {
        b->Init();
        b->v2();
    }
    return 1;
}
