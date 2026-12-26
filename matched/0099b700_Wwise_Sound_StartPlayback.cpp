// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a sound: works out its priority, also from the distance to the nearest listener, checks the limits and creates the playing instance; reports "Priority was too low" or "Sound did not start" when that fails.
// NAME: Wwise::Renderer_Play
// NOTE: Sound_GetPriority (0099a660) is written out here as a static, because the original passes its first argument in eax.
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
typedef unsigned long AkUInt32;
typedef signed char AkInt8;
typedef float AkReal32;
enum AKRESULT { AK_NotImplemented = 0, AK_Success = 1, AK_Fail = 2, AK_PartialSuccess = 3 };

namespace AK { namespace MemoryMgr { AKRESULT Free(long in_poolId, void* in_pMemAddress); } }
void* Wrap_AkMalloc_009c7590(unsigned int in_size, long in_poolId);   // 0x009c7590
inline void* operator new(unsigned int in_size, long in_poolId, int) { return Wrap_AkMalloc_009c7590(in_size, in_poolId); }
inline void operator delete(void*, long, int) {}
extern long g_DefaultPoolId;                                           // 0x01106dd8
void Log_PostMonitorWideMsg(const wchar_t* a, const wchar_t* b);       // 0x0098df10

struct AkVector { AkReal32 X, Y, Z; };
AkReal32 Vec3_Distance(const AkVector& a, const AkVector& b);          // 0x009c7740
extern AkVector g_listenerPos[];                                       // 0x0195b060

struct GameObj {
    char pad_0[0x24];
    AkReal32 m_posAndMask[11];                                         // 0x24
};
struct Sound {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60();
    virtual bool IncrementPlayCount(AkInt8 in_priority, GameObj* in_pGameObj, bool in_bNew, int a, int b); // 0x64
    virtual void DecrementPlayCount(GameObj* in_pGameObj, bool in_bNew, int a);                            // 0x68
    AkInt8 GetPriority(AkInt8* out_pOffset);                           // 0x009b9df0
    bool GetMaxDistance(AkReal32* out_pMax);                           // 0x009b5f90
};
struct PlayHistory { AkUInt32 a; AkUInt32 b; PlayHistory() : a(0), b(0xffffffff) {} };
struct PBI {
    PBI(Sound* in_pSound, AkUInt32 in_u64, GameObj* in_pGameObj, void* in_pSix, void* in_pBlob, AkUInt32 in_u5c, AkInt8 in_priority); // 0x009bd310
    virtual void Destruct(int in_bCallDtor);
    AKRESULT Init(PlayHistory* in_pHistory);                           // 0x009bd4d0
    char pad_4[0xd0];
    AkUInt32 m_uD4;                                                    // 0xd4
    char pad_d8[0x70];
};
AKRESULT PushLockedTail(PBI* in_pPBI, AkUInt32 in_a2, AkUInt32 in_a3); // 0x0099b1e0

// 0099a660 Score_ComputeWithCandidates: draft only (52%), not a match; only its calling convention matters here.
static __declspec(noinline) AkInt8 Sound_GetPriority(Sound* in_pSound, GameObj* in_pGameObj)
{
    AkInt8 offset = 0;
    AkReal32 maxDist = 0.0f;
    AkInt8 prio = in_pSound->GetPriority(&offset);
    if (offset != 0 && in_pSound->GetMaxDistance(&maxDist))
    {
        struct PosInfo { AkVector pos; AkReal32 orient[6]; int numListeners; AkUInt32 mask; } info = *(PosInfo*)in_pGameObj->m_posAndMask;
        AkReal32 minDist = 1e10f;
        int i = 0;
        for (AkUInt32 mask = info.mask; mask; mask >>= 1, ++i)
        {
            if (mask & 1)
            {
                if (i == info.numListeners) return prio;
                AkReal32 d = Vec3_Distance(g_listenerPos[0], info.pos);
                if (d < minDist) minDist = d;
            }
        }
        if (minDist < maxDist) prio += (AkInt8)(offset / maxDist * minDist);
        else prio += offset;
        if (prio < 0) prio = 0;
        if (prio > 100) prio = 100;
    }
    return prio;
}

// FUNCTION: 0099b700
AKRESULT Sound_StartPlayback(Sound* in_pSound, AkUInt32 in_u64, GameObj* in_pGameObj, AkUInt32 in_a4, void* in_pSix, void* in_pBlob, AkUInt32 in_a7, AkUInt32 in_uD4)
{
    AKRESULT eResult = AK_Fail;
    AkInt8 priority = Sound_GetPriority(in_pSound, in_pGameObj);
    if (in_pSound->IncrementPlayCount(priority, in_pGameObj, true, 0, 0))
    {
        PlayHistory history;
        PBI* pPBI = new (g_DefaultPoolId, 0) PBI(in_pSound, in_u64, in_pGameObj, in_pSix, in_pBlob, 0, priority);
        if (pPBI)
        {
            if (pPBI->Init(&history) == AK_Success)
            {
                pPBI->m_uD4 = in_uD4;
                return PushLockedTail(pPBI, in_a4, in_a7);
            }
            pPBI->Destruct(1);
            AK::MemoryMgr::Free(g_DefaultPoolId, pPBI);
        }
    }
    else
    {
        eResult = AK_PartialSuccess;
        Log_PostMonitorWideMsg(L"Sound did not start: ", L"Priority was too low.");
    }
    in_pSound->DecrementPlayCount(in_pGameObj, true, 0);
    return eResult;
}
