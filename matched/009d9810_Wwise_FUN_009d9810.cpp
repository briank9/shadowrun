// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens a file by its name as a stream for reading or writing on demand, on the device that belongs to it; errors go to the monitor.
// NAME: Wwise::StreamMgr_CreateStdByName_009d9810
// FUNCTION: 009d9810

extern void __cdecl LogError(int code);

struct FileSystemFlags {
    int m_00;
    int m_04;
    int pad08[2];
    unsigned char m_10;
};

struct StreamInfo {
    char pad00[0x18];
    unsigned int m_uDeviceID_18;
    int pad1c;
};

struct Device {
    virtual void v0();
    virtual int Open(void* pName, int mode, FileSystemFlags* pFlags, StreamInfo* pInfo); // +0x04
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
    virtual int Init(StreamInfo* pInfo, int mode, void* pOut); // +0x20
};

extern Device* g_pDevice;
extern StreamObj** g_pFirst;
extern StreamObj** g_pLast;

int __stdcall Wwise_FUN_009d9810(void* in_pName, FileSystemFlags* in_pFlags, int in_mode, void* in_pOut) {
    if (!in_pName) {
        return 0x1f;
    }
    StreamInfo info;
    int eRes = g_pDevice->Open(in_pName, in_mode, in_pFlags, &info);
    if (eRes != 1) {
        if (in_pFlags && in_pFlags->m_00 == 0 && in_pFlags->m_04 == 0 && in_pFlags->m_10) {
            return eRes;
        }
        if (eRes == 0x42) {
            LogError(0x3f0);
            return eRes;
        }
        LogError(0x3f1);
        return eRes;
    }
    unsigned int uIdx = info.m_uDeviceID_18;
    unsigned int uCount = (unsigned int)(g_pLast - g_pFirst);
    StreamObj* pObj = 0;
    if (uIdx < uCount) {
        pObj = g_pFirst[uIdx];
    }
    if (!pObj) {
        return 2;
    }
    return pObj->Init(&info, in_mode, in_pOut);
}
