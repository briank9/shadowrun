// STATUS: MATCH
// FUNCTION: 009d99f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens a file by its name as a stream that fills its buffers by itself, with speed and priority (0 to 100); errors go to the monitor.
// NAME: Wwise::StreamMgr_CreateAutoByName_009d99f0

void __cdecl LogError(int code);

struct AkFileDesc {
    int pad[6];
    int deviceID;
    int pad2;
};

struct AkHeuristics {
    float fThroughput;
    int pad[3];
    signed char priority;
};

struct ILowLevelIO {
    virtual void v0();
    virtual int Open(void* pFileName, int eOpenMode, void* pFlags, AkFileDesc* outDesc);
};
extern ILowLevelIO* g_pLowLevelIO;

struct IAkDevice {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int CreateAuto(AkFileDesc* pDesc, AkHeuristics* pHeur, void* pBuf, void* outStream);
};

struct CAkStreamMgr {
    IAkDevice* GetDevice(int deviceID);
    int CreateAuto(void* pFileName, void* pFlags, AkHeuristics* pHeur, void* pBuf, void* outStream);
};

int CAkStreamMgr::CreateAuto(void* pFileName, void* pFlags, AkHeuristics* pHeur, void* pBuf, void* outStream) {
    AkFileDesc desc;
    if (!pFileName) return 0x1f;
    if (pHeur->fThroughput < 0.0f || pHeur->priority < 0 || pHeur->priority > 100) return 0x1f;

    int res = g_pLowLevelIO->Open(pFileName, 0, pFlags, &desc);
    if (res != 1) {
        if (res == 0x42) {
            LogError(0x3f0);
            return res;
        }
        LogError(0x3f1);
        return res;
    }
    IAkDevice* dev = GetDevice(desc.deviceID);
    if (!dev) return 2;
    return dev->CreateAuto(&desc, pHeur, pBuf, outStream);
}
