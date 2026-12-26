// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out an order for all playing instances of a sound: stop, pause, resume or break.
// FUNCTION: 009ab3d0
// NAME: Wwise::Sound_ExecuteAction

struct Cmd {
    int m_type;           // +0x00
    int m_arg1;           // +0x04
    unsigned char m_payload[8]; // +0x08
    unsigned char pad10;  // +0x10
    unsigned char m_flag; // +0x11
    unsigned char m_b12;  // +0x12
    unsigned char pad13;
    int m_arg14;          // +0x14
};

struct Handler;
extern "C" {
    int __cdecl HandleCmd0(Handler* p, int a, void* b); // 0x0099b920
    int __cdecl HandleCmd1(Handler* p, int a, void* b); // 0x0099b940
    int __cdecl HandleCmd2(Handler* p, int a, void* b, unsigned char c); // 0x0099b9a0
}

struct Handler {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20();
    virtual void vf24(int a, int b); // +0x24
    virtual void vf28(); virtual void vf2c(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3c(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4c(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5c(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6c(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7c();
    virtual void vf80(unsigned char b); // +0x80

    unsigned char pad04[0x14];
    unsigned short m_18; // +0x18

    int ProcessCmd(Cmd* pCmd);
};

int Handler::ProcessCmd(Cmd* pCmd) {
    int res = 1;
    if (pCmd->m_flag) {
        unsigned char b = 0;
        if (pCmd->m_type == 1) {
            b = 1;
        }
        vf80(b);
    }
    if (m_18 != 0) {
        switch (pCmd->m_type) {
        case 0:
            res = HandleCmd0(this, pCmd->m_arg1, pCmd->m_payload);
            break;
        case 1:
            res = HandleCmd1(this, pCmd->m_arg1, pCmd->m_payload);
            break;
        case 2:
            res = HandleCmd2(this, pCmd->m_arg1, pCmd->m_payload, pCmd->m_b12);
            break;
        case 3:
            vf24(pCmd->m_arg1, pCmd->m_arg14);
            break;
        }
    }
    return res;
}
