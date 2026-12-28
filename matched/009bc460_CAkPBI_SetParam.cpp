// STATUS: MATCH
// FUNCTION: 009bc460
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes one setting of the positioning of a playing sound, by its number, under the lock of the 3D settings.
// NAME: Wwise::PBI_SetPositioningParam

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

extern char g_csLock[];

class CAk3DSound {
public:
    void Set10(float v);
    void Set11(int v);
    void Set12(bool v);
    void Set13(float v);
    void Set14(float v);
    void Set15(bool v);
    void Set20(float v);
    void Set21(float v);
    void Set22(bool v);
    void Set23(float v);
    void Set32(int v);
    void Set33(float v);
    void Set34(float v);
    void Set35(float v);
    void Set36(float v);
    void Set37(bool v);
    void Set38(bool v);
    void Set39(int v);
    void Set40(int v);
    void Set41(bool v);
};

class CAkPBI {
public:
    unsigned char pad[0x34];
    CAk3DSound* m_p3DSound;

    void NotifyUpdate();
    void SetParam(float in_fValue, int in_eParamID);
};

void CAkPBI::SetParam(float in_fValue, int in_eParamID) {
    if (!m_p3DSound) {
        return;
    }

    EnterCriticalSection(g_csLock);

    switch (in_eParamID) {
    case 10:
        m_p3DSound->Set10(in_fValue);
        NotifyUpdate();
        break;
    case 11:
        m_p3DSound->Set11((int)in_fValue);
        break;
    case 12:
        m_p3DSound->Set12(in_fValue != 0.0f);
        break;
    case 13:
        m_p3DSound->Set13(in_fValue);
        break;
    case 14:
        m_p3DSound->Set14(in_fValue);
        NotifyUpdate();
        break;
    case 15:
        m_p3DSound->Set15(in_fValue != 0.0f);
        break;
    case 20:
        m_p3DSound->Set20(in_fValue);
        break;
    case 21:
        m_p3DSound->Set21(in_fValue);
        break;
    case 22:
        m_p3DSound->Set22(in_fValue != 0.0f);
        break;
    case 23:
        m_p3DSound->Set23(in_fValue);
        break;
    case 32:
        m_p3DSound->Set32((int)in_fValue);
        break;
    case 33:
        m_p3DSound->Set33(in_fValue);
        break;
    case 34:
        m_p3DSound->Set34(in_fValue);
        break;
    case 35:
        m_p3DSound->Set35(in_fValue);
        break;
    case 36:
        m_p3DSound->Set36(in_fValue);
        break;
    case 37:
        m_p3DSound->Set37(in_fValue != 0.0f);
        break;
    case 38:
        m_p3DSound->Set38(in_fValue != 0.0f);
        break;
    case 39:
        m_p3DSound->Set39((int)in_fValue);
        break;
    case 40:
        m_p3DSound->Set40((int)in_fValue);
        break;
    case 41:
        m_p3DSound->Set41(in_fValue != 0.0f);
        break;
    default:
        break;
    }

    LeaveCriticalSection(g_csLock);
}
