// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098fa00
// STATUS: MATCH

extern long g_poolId;
int __cdecl Free(long poolId, void* p);

struct Obj {
    unsigned char pad[0xd0];
    int refCount;
    virtual ~Obj();
    void Release() {
        if (--refCount <= 0) {
            delete this;
            Free(g_poolId, this);
        }
    }
};

void (Obj::*g_keep)() = &Obj::Release;
