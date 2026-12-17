// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c1280
// STATUS: MATCH

extern int g_poolId;
int __cdecl AK_Free(int poolId, void* p);

struct Obj {
    int pad;
    void* buf;
    void FreeBuf() {
        if (buf) {
            AK_Free(g_poolId, buf);
            buf = 0;
        }
    }
};

void (Obj::*g_keep)() = &Obj::FreeBuf;
