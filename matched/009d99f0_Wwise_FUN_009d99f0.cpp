// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens a file by its name as a stream that fills its buffers by itself, with speed and priority (0 to 100); errors go to the monitor.
// NAME: Wwise::StreamMgr_CreateAutoByName_009d99f0
// FUNCTION: 009d99f0

extern void __cdecl LogError(int code);

struct StreamInfo {
    char pad00[0x18];
    unsigned int m_uDeviceID_18;
    int pad1c;
};

struct PlayParams {
    float m_fVolume;
    char pad04[0x0c];
    signed char m_cPriority; // +0x10
};

struct Device {
    virtual void v0();
    virtual int OpenEvent(void* pName, int a, int b, StreamInfo* pInfo); // +0x04
};

struct StreamObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int Play(StreamInfo* pInfo, PlayParams* pParams, int mode, void* pOut); // +0x24
};

extern Device* g_pDevice;

struct Engine {
    StreamObj* FindStream(unsigned int id);
    int PlayEvent(void* in_pName, int in_a, PlayParams* in_pParams, int in_mode, void* in_pOut);
};

int Engine::PlayEvent(void* in_pName, int in_a, PlayParams* in_pParams, int in_mode, void* in_pOut) {
    if (!in_pName) {
        return 0x1f;
    }
    if (in_pParams->m_fVolume < 0.0f || in_pParams->m_cPriority < 0 || in_pParams->m_cPriority > 100) {
        return 0x1f;
    }
    StreamInfo info;
    int eRes = g_pDevice->OpenEvent(in_pName, 0, in_a, &info);
    if (eRes != 1) {
        if (eRes == 0x42) {
            LogError(0x3f0);
            return eRes;
        }
        LogError(0x3f1);
        return eRes;
    }
    StreamObj* pObj = FindStream(info.m_uDeviceID_18);
    if (!pObj) {
        return 2;
    }
    return pObj->Play(&info, in_pParams, in_mode, in_pOut);
}
