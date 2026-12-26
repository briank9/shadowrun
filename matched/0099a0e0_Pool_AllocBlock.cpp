// STATUS: MATCH
// FUNCTION: 0x0099a0e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gets the memory for the play positions of 8 sounds.
// NAME: Wwise::PositionRepository_Init

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

namespace Wwise {

void* __cdecl MemMalloc(int poolId, unsigned int sz);
extern int g_poolId;

struct PoolObj {
    int f00;
    int f04;
    void* f08;
    void* f0c;
    char cs[0x18];

    int Pool_AllocBlock();
};

int PoolObj::Pool_AllocBlock() {
    EnterCriticalSection(cs);
    void* p = MemMalloc(g_poolId, 0x140);
    f08 = p;
    f0c = p;
    if (p != 0) {
        f04 = 8;
    }
    LeaveCriticalSection(cs);
    return 1;
}

}
