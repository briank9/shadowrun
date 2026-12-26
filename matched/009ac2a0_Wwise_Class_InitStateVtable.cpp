// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up a random or sequence container: enters it into the table of sound objects and creates the playlist that fits its kind.
// NAME: Wwise::RanSeqCntr_Init
#include <new.h>

extern int g_poolId1;
extern int g_poolId2;
void* AkMalloc(unsigned int size, int poolId);

struct SubBase
{
    virtual void Vf00();
    virtual int Init(); // 0x04
};

struct SubA : SubBase
{
    char pad[0x0c];
    SubA();
};

struct SubB : SubBase
{
    char pad[0x0c];
    SubB();
};

struct BucketPool
{
    int Init(int a, int b, int poolId);
};

struct Obj
{
    char pad[0xac];
    SubBase* m_sub;    // 0xac
    BucketPool m_pool; // 0xb0
    char pad2[0x34 - 1];
    unsigned int m_flags; // 0xe4

    int InsertLocked();

    // FUNCTION: 009ac2a0
    int InitStateVtable()
    {
        int res = InsertLocked();
        if (res != 1)
            return res;
        res = m_pool.Init(8, -1, g_poolId1);
        if (res != 1)
            return res;
        if ((m_flags & 0x1c0) == 0x40)
        {
            void* mem = AkMalloc(0x10, g_poolId2);
            m_sub = mem ? new (mem) SubA() : 0;
        }
        else
        {
            void* mem = AkMalloc(0x10, g_poolId2);
            m_sub = mem ? new (mem) SubB() : 0;
        }
        if (m_sub != 0)
            return m_sub->Init();
        return 2;
    }
};

int (Obj::*pInit)() = &Obj::InitStateVtable;
