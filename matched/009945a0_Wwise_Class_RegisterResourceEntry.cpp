// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009945a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Connects a value of a sound effect with a value of the game through a curve: replaces an older connection and stores the points of the curve.
// NAME: Wwise::EffectsMgr_SetRTPC

struct Sub10 {
    int SetData(void* pData, unsigned int uSize, int flag);
};

struct ResEntry {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    Sub10 sub10;
};

struct ResPool {
    ResEntry* Alloc();
};

void __cdecl RegisterInGlobal(unsigned int a0, ResEntry* pEntry);

struct ResRegistry {
    unsigned char pad00[0x24];
    ResPool m_pool24;

    void RemoveExisting(unsigned int a0, unsigned int a2, unsigned int a3);
    int RegisterResourceEntry(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3,
                              int a4, void* a5, unsigned int a6);
};

int ResRegistry::RegisterResourceEntry(
    unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3,
    int a4, void* a5, unsigned int a6)
{
    int eResult = 1;
    RemoveExisting(a0, a2, a3);
    ResEntry* pEntry = m_pool24.Alloc();
    if (pEntry) {
        pEntry->f04 = a1;
        pEntry->f00 = a0;
        pEntry->f0c = a2;
        pEntry->f08 = a3;
        if (a5 != 0 && a6 != 0) {
            eResult = pEntry->sub10.SetData(a5, a6, a4);
        }
        RegisterInGlobal(a0, pEntry);
        return eResult;
    }
    return 2;
}
