// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the memory pools of the mixer, with the sizes from the settings.
// NAME: Wwise::LEngine_CreatePools
// FUNCTION: 009c7d30

extern int g_poolA; // 0x1106f8c
extern int g_poolB; // 0x1106f94
extern int g_poolBAlias; // 0x110c814
extern int g_poolC; // 0x1106f90
extern unsigned int g_sizeB; // 0x195afd0
extern unsigned int g_sizeC; // 0x195afd4
extern const unsigned short g_nameA[]; // 0xf651c4
extern const unsigned short g_nameB[]; // 0xf65198
extern const unsigned short g_nameC[]; // 0xf65170

extern int __cdecl CreatePool(void* pMem, unsigned int size, unsigned int numBlocks, int allocType, unsigned int align);
extern int __cdecl SetPoolName(int poolId, const unsigned short* pName);

int __cdecl Wwise_MemMgr_CreateEnginePools() {
    if (g_poolA == -1) {
        g_poolA = CreatePool(0, 0x200, 0x40, 1, 0);
        if (g_poolA != -1) {
            SetPoolName(g_poolA, g_nameA);
        }
    }
    if (g_poolB == -1) {
        unsigned int size = g_sizeB ? g_sizeB : 0x1000000;
        g_poolB = CreatePool(0, size, 0x40, 1, 0x10);
        g_poolBAlias = g_poolB;
        if (g_poolB != -1) {
            SetPoolName(g_poolB, g_nameB);
        }
    }
    if (g_poolC == -1) {
        unsigned int size = g_sizeC ? g_sizeC : 0xcb500;
        g_poolC = CreatePool(0, size, 0x20, 1, 0);
        if (g_poolC != -1) {
            SetPoolName(g_poolC, g_nameC);
        }
    }
    if (g_poolC == -1 || g_poolB == -1 || g_poolA == -1) {
        return 2;
    }
    return 1;
}
