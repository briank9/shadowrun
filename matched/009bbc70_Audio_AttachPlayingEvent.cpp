// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes copies of the plug-in settings of a sound, of its source and of its effect, so that a playing instance can change them by itself.
// NAME: Wwise::PBI_CloneEffectParams
// FUNCTION: 0x009bbc70

#include <stddef.h>

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

struct IPluginParam {
    virtual void vf00() = 0;
    virtual void* Clone(void* pAlloc) = 0;
};

struct SrcDesc {
    IPluginParam* pParam;
    unsigned long u04;
    unsigned long u08;
    unsigned long u0c;
    unsigned long u10;
    unsigned long u14;
    unsigned long eType : 5;
};

struct SrcHolder {
    unsigned long u00;
    SrcDesc src;
};

struct FXDesc {
    long lId;
    IPluginParam* pParam;
    unsigned long u08;
    bool bBypass;
};

struct SoundNode {
    virtual void vf00();
    virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08();
    virtual void vf09(); virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16();
    virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20();
    virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28();
    virtual void vf29(); virtual void vf30(); virtual void vf31(); virtual void vf32();
    virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36();
    virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40();
    virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44();
    virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48();
    virtual void vf49(); virtual void vf50(); virtual void vf51(); virtual void vf52();
    virtual void vf53(); virtual void vf54(); virtual void vf55(); virtual void vf56();
    virtual void vf57(); virtual void vf58(); virtual void vf59(); virtual void vf60();
    virtual AKRESULT GetFX(FXDesc* pOut, unsigned long uObjId);
};

extern unsigned char g_Alloc[16];
AKRESULT AK_RegisterParam(IPluginParam* pOrig, void* pClone);
void AK_LogError(unsigned long uCode);

struct AudioEventCtx {
    unsigned char pad00[0x60];
    SoundNode* m_pSound;
    SrcHolder* m_pSrc;
    unsigned char pad68[0x18];
    unsigned long m_uObjId;
    unsigned char pad84[0x30];
    long m_lFxId;
    void* m_pFxParam;
    unsigned long m_uFx08;
    bool m_bFxBypass;
    unsigned char padC1[0x03];
    unsigned long m_uSrc08;
    void* m_pSrcParam;

    AKRESULT Audio_AttachPlayingEvent();
};

AKRESULT AudioEventCtx::Audio_AttachPlayingEvent() {
    SrcDesc* pSrc = &m_pSrc->src;
    if (pSrc && pSrc->eType == 2) {
        IPluginParam* pOrig = pSrc->pParam;
        if (pOrig) {
            void* pClone = pOrig->Clone(g_Alloc);
            if (pClone) {
                m_uSrc08 = pSrc->u08;
                m_pSrcParam = pClone;
                AK_RegisterParam(pOrig, pClone);
            }
        } else {
            AK_LogError(0x3ef);
            return AK_Fail;
        }
    }

    FXDesc fx;
    AKRESULT eResult = m_pSound->GetFX(&fx, m_uObjId);
    if (fx.lId != -1) {
        void* pClone = fx.pParam->Clone(g_Alloc);
        if (fx.pParam && pClone) {
            m_uFx08 = fx.u08;
            m_lFxId = fx.lId;
            m_pFxParam = pClone;
            m_bFxBypass = fx.bBypass;
            eResult = AK_RegisterParam(fx.pParam, pClone);
        }
    }
    return eResult;
}
