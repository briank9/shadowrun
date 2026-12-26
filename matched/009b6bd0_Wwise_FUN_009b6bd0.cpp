// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the link of a setting to a game parameter; for all objects, the fixed value of the setting goes to the playing sounds again.
// NAME: Wwise::Node_UnregisterPositioningParam_009b6bd0
// FUNCTION: 0x009b6bd0

#include <stddef.h>

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

extern unsigned char g_cs[24];

struct AutoLock {
    __forceinline AutoLock() { EnterCriticalSection(g_cs); }
    __forceinline ~AutoLock() { LeaveCriticalSection(g_cs); }
};

struct ObjParams {
    unsigned char pad00[0x08];
    unsigned char b08;
    unsigned char b09;
    unsigned char b0a;
    unsigned char pad0b[0x09];
    float f14;
    float f18;
    unsigned char pad1c[0x08];
    float f24;
    float f28;
    unsigned char pad2c[0x24];
    int i50;
    float f54;
    float f58;
};

struct ObjWrap {
    unsigned long u00;
    ObjParams params;
};

struct ParamTarget {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void SetValue(float fVal, int eParamId, int iArg2, int iArg3);

    unsigned char pad04[0x78];
    ObjWrap* m_pObj;

    int BaseSetParam(unsigned long uGameObj, int eParamId, void* pArg2);
    int Wwise_FUN_009b6bd0(unsigned long uGameObj, int eParamId, void* pArg2);
};

int ParamTarget::Wwise_FUN_009b6bd0(unsigned long uGameObj, int eParamId, void* pArg2) {
    int eRes = BaseSetParam(uGameObj, eParamId, pArg2);
    if (m_pObj != NULL && uGameObj == (unsigned long)-1) {
        AutoLock lock;
        ObjParams* p = &m_pObj->params;
        float fVal;
        switch (eParamId) {
        case 10:
            fVal = p->f28;
            break;
        case 11:
            fVal = (float)p->i50;
            break;
        case 12:
            fVal = (float)p->b08;
            break;
        case 13:
            fVal = p->f14;
            break;
        case 14:
            fVal = p->f18;
            break;
        case 15:
            fVal = (float)p->b0a;
            break;
        case 20:
            fVal = p->f54;
            break;
        case 21:
            fVal = p->f58;
            break;
        case 22:
            fVal = (float)p->b09;
            break;
        case 23:
            fVal = p->f24;
            break;
        default:
            return eRes;
        }
        SetValue(fVal, eParamId, 0, 0);
    }
    return eRes;
}
