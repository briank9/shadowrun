// STATUS: 70.0% (Wwise vcall [edx+8] stays a register call under /O2; /O1 /Gy worse 22.9)
// FLAGS: /O2 /Gy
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
