// STATUS: MATCH
// FUNCTION: 009bcca0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out where a playing 3D sound is: from its game object, from its path animation, or fixed next to a listener, and scales one 0 to 100 setting of the sound by the distance to the nearest listener.
// NOTE: probably CAkPBI::Get3DPosition; class and member names are guesses, no string confirms them.

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

struct AkVector {
    float X;
    float Y;
    float Z;
};

struct AkSoundPosition {
    AkVector Position;
    AkVector OrientationTop;
    AkVector Orientation;
};

struct AkListener {
    AkVector OrientationFront; // 0x00
    AkVector OrientationSide;  // 0x0c
    AkVector Position;         // 0x18
    AkVector OrientationTop;   // 0x24
    unsigned char pad[0x48];   // total 0x78
};

struct AkGameObjPos {
    AkSoundPosition Position;  // 0x00 (size 0x24)
    int iListenerIdx;          // 0x24
    unsigned int uListenerMask;// 0x28
};

struct CAkRegisteredObj {
    unsigned char pad[0x24];
    AkGameObjPos m_Pos;        // 0x24
};

struct AkPositioningInfo {
    unsigned char pad0[0x10];
    AkSoundPosition Position;  // 0x10
    float fInnerRadius;        // 0x34
    float fOuterRadius;        // 0x38
    unsigned char pad1[0x24];
    unsigned int uListenerMask;// 0x60
    bool bIs3DPositionChanged; // 0x64
};

class CAk3DSound {
public:
    unsigned char pad0[0x8];
    int m_ePosType;            // 0x08
    unsigned char pad1[0x24];
    AkSoundPosition m_Pos;     // 0x30
    unsigned char pad2[0x4];
    float m_fX;                // 0x58
    float m_fZ;                // 0x5c
    bool m_bUse2DPos;          // 0x60
    bool m_bIsDynamic;         // 0x61
    bool m_bFollowOrientation; // 0x62
};

class CAkSoundBase {
public:
    signed char GetDivergence(signed char* out_pcCone);
    unsigned int GetID();
};

class CAkPathState {
public:
    unsigned char pad[0x1c];
    unsigned int m_bBit0 : 1;
    unsigned int m_bPathNotFree : 1;
    bool NotFree() { return m_bPathNotFree; }
    void Update(bool in_bFollow);
    bool Check();
};

class CAkPathManager {
public:
    void UpdatePath(CAkPathState* in_pState, unsigned int in_ulID);
};

extern char g_csLock[];
extern AkListener g_aListeners[];
extern AkSoundPosition g_DefaultPosition;
extern CAkPathManager* g_pPathManager;

extern void AkNormalize(AkVector* io_pVec);
extern float AkDist(const AkVector* in_pA, const AkSoundPosition* in_pB);

class CAkPBI {
public:
    unsigned char pad0[0x34];
    CAk3DSound* m_p3DSound;    // 0x34
    unsigned char pad1[0x28];
    CAkSoundBase* m_pSound;    // 0x60
    unsigned char pad2[0x1c];
    CAkRegisteredObj* m_pGameObj; // 0x80
    unsigned char pad3[0x28];
    unsigned char m_bBit0 : 1;
    unsigned char m_b3DPosSet : 1; // 0xac bit 1
    unsigned char pad4[0x3];
    signed char m_cDivergence; // 0xb0
    unsigned char pad5[0x33];
    AkSoundPosition m_Position;// 0xe4
    unsigned char pad6[0x4];
    unsigned int m_uListenerMask; // 0x10c
    CAkPathState* m_pPathState;// 0x110
    unsigned char pad7[0x4];
    unsigned char m_csPath[0x18]; // 0x118

    int Get3DPosition(AkPositioningInfo* out_pInfo);
};

int CAkPBI::Get3DPosition(AkPositioningInfo* out_pInfo) {
    out_pInfo->bIs3DPositionChanged = false;
    CAk3DSound* p3DSound = m_p3DSound;
    if (p3DSound) {
        if (p3DSound->m_bIsDynamic || !m_b3DPosSet) {
            m_b3DPosSet = 1;
            out_pInfo->bIs3DPositionChanged = true;
        }

        switch (p3DSound->m_ePosType) {
        case 3:
            if (!out_pInfo->bIs3DPositionChanged) {
                out_pInfo->uListenerMask = m_uListenerMask;
                out_pInfo->Position = m_Position;
            } else if (m_pGameObj) {
                AkGameObjPos* pPos = &m_pGameObj->m_Pos;
                out_pInfo->uListenerMask = pPos->uListenerMask;
                int iListener = pPos->iListenerIdx;
                if (iListener != -1) {
                    AkListener* pL = &g_aListeners[iListener];
                    out_pInfo->Position.Orientation = pL->OrientationFront;
                    AkNormalize(&out_pInfo->Position.Orientation);
                    out_pInfo->Position.OrientationTop = pL->OrientationTop;
                    out_pInfo->Position.Position.X = out_pInfo->Position.Orientation.X * 0.001f + pL->Position.X;
                    out_pInfo->Position.Position.Y = out_pInfo->Position.Orientation.Y * 0.001f + pL->Position.Y;
                    out_pInfo->Position.Position.Z = out_pInfo->Position.Orientation.Z * 0.001f + pL->Position.Z;
                    out_pInfo->Position.Orientation.X = -out_pInfo->Position.Orientation.X;
                    out_pInfo->Position.Orientation.Y = -out_pInfo->Position.Orientation.Y;
                    out_pInfo->Position.Orientation.Z = -out_pInfo->Position.Orientation.Z;
                } else {
                    out_pInfo->Position = pPos->Position;
                    signed char cDiv;
                    signed char cCone = 0;
                    cDiv = m_pSound->GetDivergence(&cCone);
                    if (cCone != 0) {
                        float fMinDist = 1.0e10f;
                        unsigned int uMask = pPos->uListenerMask;
                        int i = 0;
                        while (uMask != 0) {
                            if (uMask & 1) {
                                if (pPos->iListenerIdx == i) {
                                    cCone = 0;
                                    break;
                                }
                                float fDist = AkDist(&g_aListeners[i].Position, &pPos->Position);
                                fMinDist = (fMinDist < fDist) ? fMinDist : fDist;
                            }
                            uMask >>= 1;
                            ++i;
                        }

                        if (fMinDist > out_pInfo->fInnerRadius) {
                            if (fMinDist < out_pInfo->fOuterRadius) {
                                cDiv += (signed char)((fMinDist - out_pInfo->fInnerRadius) / (out_pInfo->fOuterRadius - out_pInfo->fInnerRadius) * cCone);
                            } else {
                                cDiv += cCone;
                            }
                        }

                        signed char c = (cDiv < (signed char)0) ? (signed char)0 : cDiv;
                        cDiv = (c > (signed char)100) ? (signed char)100 : c;
                    }
                    m_cDivergence = cDiv;
                }

                if (!p3DSound->m_bIsDynamic) {
                    m_uListenerMask = out_pInfo->uListenerMask;
                    m_Position = out_pInfo->Position;
                }
            } else {
                out_pInfo->uListenerMask = 1;
                out_pInfo->Position = g_DefaultPosition;
            }
            break;

        case 2:
            EnterCriticalSection(g_csLock);
            EnterCriticalSection(m_csPath);
            if (m_pPathState) {
                bool bFollow = p3DSound->m_bFollowOrientation;
                m_pPathState->Update(bFollow);
                if (bFollow && m_pPathState->NotFree() && m_pPathState->Check()) {
                    g_pPathManager->UpdatePath(m_pPathState, m_pSound->GetID());
                }
            }
            LeaveCriticalSection(m_csPath);

            if (p3DSound->m_bUse2DPos) {
                float fX = p3DSound->m_fX;
                if (!(fX < 100.0f)) fX = 100.0f;
                else if (!(fX > -100.0f)) fX = -100.0f;
                p3DSound->m_Pos.Position.X = fX;
                p3DSound->m_Pos.Orientation.X = -fX;

                float fZ = p3DSound->m_fZ;
                if (!(fZ < 100.0f)) fZ = 100.0f;
                else if (!(fZ > -100.0f)) fZ = -100.0f;
                p3DSound->m_Pos.Position.Z = fZ;
                p3DSound->m_Pos.Orientation.Y = 0.0f;
                p3DSound->m_Pos.Orientation.Z = -fZ;
                p3DSound->m_Pos.Position.Y = 0.0f;

                AkNormalize(&p3DSound->m_Pos.Orientation);

                p3DSound->m_Pos.OrientationTop.X = 0.0f;
                p3DSound->m_Pos.OrientationTop.Y = 0.0f;
                p3DSound->m_Pos.OrientationTop.Z = 0.0f;
            }

            out_pInfo->uListenerMask = 1;
            out_pInfo->Position = p3DSound->m_Pos;
            LeaveCriticalSection(g_csLock);

            out_pInfo->Position.Orientation = g_aListeners[0].OrientationFront;
            out_pInfo->Position.Orientation.X *= -1.0f;
            out_pInfo->Position.Orientation.Y *= -1.0f;
            out_pInfo->Position.Orientation.Z *= -1.0f;
            break;
        }
    }

    return 1;
}
