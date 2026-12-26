// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Writes silence of a given length into the DirectSound buffer.
// NAME: Wwise::SinkDirectSound_WriteSilentFrames
// FUNCTION: 009d25a0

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

struct AudioObj {
    char pad00[0x20];
    void* m_pObj;
    int m_f24;

    int Fn1(SeekParams* p);
    void Fn2(unsigned int pos);
    int Fn3(SeekParams* p);

    int SeekIfReady(unsigned int pos);
};

int AudioObj::SeekIfReady(unsigned int pos) {
    if (!m_pObj)
        return 2;
    int res = 1;
    if (pos) {
        SeekParams params;
        memset(&params, 0, sizeof(params));
        params.f04 = m_f24;
        params.f18 = 2;
        res = Fn1(&params);
        if (res == 1) {
            Fn2(pos);
            res = Fn3(&params);
        }
    }
    return res;
}
