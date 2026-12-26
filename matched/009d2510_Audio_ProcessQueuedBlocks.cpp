// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Writes a mixed frame into the DirectSound buffer.
// NAME: Wwise::SinkDirectSound_WriteFrame
// FUNCTION: 009d2510

#include <string.h>

struct SeekParams {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
};

struct BlockBuf {
    char pad[6];
    unsigned short count;
};

struct AudioObj {
    char pad00[0x20];
    void* m_pObj;
    int m_f24;

    int Fn1(SeekParams* p);
    void Fn2(BlockBuf* pBuf);
    int Fn3(SeekParams* p);

    int ProcessQueuedBlocks(BlockBuf* pBuf);
};

int AudioObj::ProcessQueuedBlocks(BlockBuf* pBuf) {
    if (!m_pObj)
        return 2;
    int res = 1;
    if (pBuf->count != 0) {
        SeekParams params;
        memset(&params, 0, sizeof(params));
        params.f04 = m_f24;
        params.f18 = 2;
        res = Fn1(&params);
        if (res == 1) {
            Fn2(pBuf);
            res = Fn3(&params);
        }
    }
    return res;
}
