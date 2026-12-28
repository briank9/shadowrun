// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the five lists of a switch container, with memory from the pool "Lists".
// NAME: Wwise::SwitchCntr_Init
// FUNCTION: 009b0310
extern long g_poolId;

struct PoolA {
    unsigned char pad[0x20];
    int Init(int a, int b, long poolId);
};
struct PoolB {
    unsigned char pad[0x20];
    int Init(int a, int b, long poolId);
};
struct PoolC {
    unsigned char pad[0x20];
    int Init(int a, int b, long poolId);
};
struct PoolD {
    unsigned char pad[0x20];
    int Init(int a, int b, long poolId);
};

struct Base {
    int Init();
};

struct Obj : public Base {
    unsigned char pad00[0xc0];
    PoolA m_poolA; // +0xc0
    PoolB m_poolB; // +0xe0
    PoolC m_poolC; // +0x100
    PoolD m_poolD; // +0x120

    int Init_ChainSubsystemsAudio();
};

int Obj::Init_ChainSubsystemsAudio() {
    int res = Base::Init();
    if (res == 1) {
        res = m_poolA.Init(4, -1, g_poolId);
        if (res == 1) {
            res = m_poolB.Init(4, -1, g_poolId);
            if (res == 1) {
                res = m_poolC.Init(4, -1, g_poolId);
                if (res == 1) {
                    res = m_poolD.Init(0x10, -1, g_poolId);
                }
            }
        }
    }
    return res;
}
