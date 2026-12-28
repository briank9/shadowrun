// STATUS: MATCH
// FUNCTION: 009ab5a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a sound with its source; when that fails, tells the monitor.
// NAME: Wwise::Sound_Play_009ab5a0

struct ParamObj {
    unsigned char pad[0xd0];
    int m_d0;
};

struct HelperObj {
    int x;
};

struct AudioNode {
    unsigned char pad[0xac];
    HelperObj m_ac;

    void Notify(int code, int d0, int a3, int a4);
    int Process(ParamObj* p1, int a2, int a3, int a4, int a5, int a6);
};

extern int __cdecl DoProcess(AudioNode* pNode, HelperObj* pAc, ParamObj* p1, int a2, int a3, int a4, int a5, int a6);
extern void __cdecl LogErr(int code);

int AudioNode::Process(ParamObj* p1, int a2, int a3, int a4, int a5, int a6) {
    int res = DoProcess(this, &m_ac, p1, a2, a3, a4, a5, a6);
    if (res != 1) {
        Notify(0x13, p1->m_d0, a3, a4);
        if (res != 3) {
            LogErr(0x13);
        }
    }
    return res;
}
