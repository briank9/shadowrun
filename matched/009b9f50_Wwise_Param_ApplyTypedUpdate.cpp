// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Applies the new value of a game parameter to a value of the sound object: works out the difference to the old value and passes it on.
// NAME: Wwise::Node_SetParamFromGameValue
// FUNCTION: 009b9f50

struct RTPCMgr009b9f50 {
    float GetRTPCConvertedValue(unsigned long uRTPC_ID, void* pGameObj, unsigned long u3);
};

extern RTPCMgr009b9f50* g_pRTPCMgr009b9f50;

struct Obj009b9f50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void SetFXParam(float fValue, unsigned long uParamID, void* pGameObj, unsigned long uFlags);
    virtual void v61();
    virtual void Mute(unsigned long uZero, bool bMute, void* pGameObj, unsigned long uFlags);

    void SetVolume(float fDelta, void* pGameObj, unsigned long uFlags);
    void SetLFE(float fDelta, void* pGameObj, unsigned long uFlags);
    void SetPitch(long lDelta, void* pGameObj, unsigned long uFlags);
    void SetLPF(float fDelta, void* pGameObj, unsigned long uFlags);
    float GetParam1();
    float GetParam2();

    long Param_ApplyTypedUpdate(
        unsigned long in_RTPC_ID,
        unsigned long in_ParamID,
        unsigned long in_u3,
        float in_fValue,
        void* in_pGameObj,
        unsigned long in_uFlags);
};

// Fix vtable offsets: 0x3c = index 15, 0x44 = index 17!
struct Obj009b9f50Fixed {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void SetFXParam(float fValue, unsigned long uParamID, void* pGameObj, unsigned long uFlags);
    virtual void v16();
    virtual void Mute(unsigned long uZero, bool bMute, void* pGameObj, unsigned long uFlags);

    void SetVolume(float fDelta, void* pGameObj, unsigned long uFlags);
    void SetLFE(float fDelta, void* pGameObj, unsigned long uFlags);
    void SetPitch(long lDelta, void* pGameObj, unsigned long uFlags);
    void SetLPF(float fDelta, void* pGameObj, unsigned long uFlags);
    float GetParam1();
    float GetParam2();

    long Param_ApplyTypedUpdate(
        unsigned long in_RTPC_ID,
        unsigned long in_ParamID,
        unsigned long in_u3,
        float in_fValue,
        void* in_pGameObj,
        unsigned long in_uFlags);
};

long Obj009b9f50Fixed::Param_ApplyTypedUpdate(
    unsigned long in_RTPC_ID,
    unsigned long in_ParamID,
    unsigned long in_u3,
    float in_fValue,
    void* in_pGameObj,
    unsigned long in_uFlags)
{
    long eResult = 1;
    switch (in_ParamID) {
    case 0: {
        float fOld = g_pRTPCMgr009b9f50->GetRTPCConvertedValue(in_RTPC_ID, in_pGameObj, in_u3);
        SetVolume(in_fValue - fOld, in_pGameObj, in_uFlags);
        break;
    }
    case 1: {
        float fOld = g_pRTPCMgr009b9f50->GetRTPCConvertedValue(in_RTPC_ID, in_pGameObj, in_u3);
        SetLFE(in_fValue - fOld, in_pGameObj, in_uFlags);
        break;
    }
    case 2: {
        float fOld = g_pRTPCMgr009b9f50->GetRTPCConvertedValue(in_RTPC_ID, in_pGameObj, in_u3);
        SetPitch((long)in_fValue - (long)fOld, in_pGameObj, in_uFlags);
        break;
    }
    case 3: {
        float fOld = g_pRTPCMgr009b9f50->GetRTPCConvertedValue(in_RTPC_ID, in_pGameObj, in_u3);
        SetLPF(in_fValue - fOld, in_pGameObj, in_uFlags);
        break;
    }
    case 8:
        Mute(0, in_fValue != 0.0f, in_pGameObj, in_uFlags);
        break;
    case 10:
    case 14:
        in_fValue += (in_ParamID == 14) ? GetParam1() : GetParam2();
    case 11:
    case 12:
    case 13:
    case 15:
    case 20:
    case 21:
    case 22:
    case 23:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
        SetFXParam(in_fValue, in_ParamID, in_pGameObj, in_uFlags);
        break;
    default:
        eResult = 2;
        break;
    }
    return eResult;
}
