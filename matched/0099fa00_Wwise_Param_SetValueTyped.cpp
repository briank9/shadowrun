// STATUS: MATCH
// FUNCTION: 0099fa00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NOTE: Serialize_SwapTypedField (0x0099f430) is defined in this file with its matched body, as a member function (its unused this stays in ecx).
// DOES: [Audio] Gives a running fade a new target value and duration, for example when a volume or pitch change arrives during a fade.
typedef unsigned int u32;

union AkValue {
    float f;
    int i;
    unsigned short us;
    short s;
    unsigned char b;
};

struct AudioLib {
    char pad0[0x78];
    u32 m_uTick; // 0x78
};
extern AudioLib* g_pAudioLib; // 0x0195ae30

struct Transition {
    char pad0[8];
    AkValue m_start;    // 0x08
    float m_fTarget;    // 0x0c
    AkValue m_current;  // 0x10
    u32 m_type : 16;
    u32 m_targetLow : 8; u32 m_target : 8;  // 0x14
    float m_fStartTime; // 0x18
    float m_fDuration;  // 0x1c
    char pad20[0x18];
    unsigned char m_bdB : 1; // 0x38
    unsigned char m_bRunning : 1;
};

struct CurveMgr {
    float Evaluate(float val); // 0x9a6810
};

extern CurveMgr g_curveMgr; // 0x0195ae98

struct TransitionManager {
    void Serialize_SwapTypedField(int type, void* pA, void* pB);
    void Param_SetValueTyped(Transition* t, u32 target, AkValue v, int durationMs, int mode);
};

__declspec(noinline) void TransitionManager::Serialize_SwapTypedField(int type, void* pA, void* pB) {
    switch (type) {
    case 1:
        *(float*)pA = g_curveMgr.Evaluate(*(float*)pA);
        *(float*)pB = g_curveMgr.Evaluate(*(float*)pB);
        break;
    case 2:
        *(int*)pA = (int)g_curveMgr.Evaluate((float)*(int*)pA);
        *(int*)pB = (int)g_curveMgr.Evaluate((float)*(int*)pB);
        break;
    case 4:
        *(unsigned short*)pA = (unsigned short)(int)g_curveMgr.Evaluate((float)*(unsigned short*)pA);
        *(unsigned short*)pB = (unsigned short)(int)g_curveMgr.Evaluate((float)*(unsigned short*)pB);
        break;
    case 8:
        *(short*)pA = (short)(int)g_curveMgr.Evaluate((float)*(short*)pA);
        *(short*)pB = (short)(int)g_curveMgr.Evaluate((float)*(short*)pB);
        break;
    case 0x10:
        *(unsigned char*)pA = (unsigned char)(int)g_curveMgr.Evaluate((float)*(unsigned char*)pA);
        *(unsigned char*)pB = (unsigned char)(int)g_curveMgr.Evaluate((float)*(unsigned char*)pB);
        break;
    default:
        break;
    }
}

void TransitionManager::Param_SetValueTyped(Transition* t, u32 target, AkValue v, int durationMs, int mode) {
    u32 old = *(u32*)((char*)t + 0x14) & 0xffff0000;
    *(u32*)((char*)t + 0x14) = (*(u32*)((char*)t + 0x14) & 0xffff) | (target & 0xffff0000);
    int type = t->m_type;
    if (t->m_bdB) {
        if (t->m_bRunning) {
            AkValue* p = &t->m_start; *p = t->m_current; Serialize_SwapTypedField(type, p, &v);
        } else {
            AkValue tmp;
            tmp.f = 0.0f;
            Serialize_SwapTypedField(type, &tmp, &v);
        }
        if (mode == 2) {
        switch (type) {
        case 1: t->m_fTarget = v.f * t->m_fTarget; break;
        case 2: t->m_fTarget = (float)v.i * t->m_fTarget; break;
        case 4: t->m_fTarget = (float)v.us * t->m_fTarget; break;
        case 8: t->m_fTarget = (float)v.s * t->m_fTarget; break;
        case 16: t->m_fTarget = (float)v.b * t->m_fTarget; break;
        }
        } else {
        switch (type) {
        case 1: t->m_fTarget = v.f; break;
        case 2: t->m_fTarget = (float)v.i; break;
        case 4: t->m_fTarget = (float)v.us; break;
        case 8: t->m_fTarget = (float)v.s; break;
        case 16: t->m_fTarget = (float)v.b; break;
        }
        }
    } else {
        if (t->m_bRunning)
            t->m_start = t->m_current;
        if (mode == 2) {
        switch (type) {
        case 1: t->m_fTarget = v.f + t->m_fTarget; break;
        case 2: t->m_fTarget = (float)v.i + t->m_fTarget; break;
        case 4: t->m_fTarget = (float)v.us + t->m_fTarget; break;
        case 8: t->m_fTarget = (float)v.s + t->m_fTarget; break;
        case 16: t->m_fTarget = (float)v.b + t->m_fTarget; break;
        }
        } else {
        switch (type) {
        case 1: t->m_fTarget = v.f; break;
        case 2: t->m_fTarget = (float)v.i; break;
        case 4: t->m_fTarget = (float)v.us; break;
        case 8: t->m_fTarget = (float)v.s; break;
        case 16: t->m_fTarget = (float)v.b; break;
        }
        }
    }
    float now = g_pAudioLib->m_uTick;
    if (old == (*(u32*)((char*)t + 0x14) & 0xffff0000) && (target & 0xf000000)) {
        float rest = t->m_fDuration - (now - t->m_fStartTime);
        float d = (float)(u32)((durationMs + 20) / 21);
        t->m_fDuration = d < rest ? d : rest;
    } else {
        t->m_fDuration = (float)(u32)((durationMs + 20) / 21);
    }
    t->m_fStartTime = now;
}
