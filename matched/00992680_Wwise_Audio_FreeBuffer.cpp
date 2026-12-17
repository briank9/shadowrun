// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00992680
// STATUS: MATCH

int __cdecl Free(long poolId, void* pMem);

struct Obj {
    int pad0;
    int pad4;
    void* volatile pBuf;
    void FreeBuffer(long poolId) {
        if (pBuf) {
            Free(poolId, pBuf);
            pBuf = 0;
        }
    }
};

void (Obj::*g_keep)(long) = &Obj::FreeBuffer;
