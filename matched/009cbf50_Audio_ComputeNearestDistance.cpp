// STATUS: MATCH
// FUNCTION: 009cbf50
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the volume of each speaker for a sound in space: over all listeners of the game object, from distance, direction, cone, obstacles and spread, once for the direct sound and once for the environments.
// NAME: Wwise::Positioning_ComputeSpeakerVolumes

typedef unsigned int uint32;
typedef unsigned char uint8;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct SpeakerVolumes {
    float fFL;
    float fFR;
    float fC;
    float fLFE;
    float fRL;
    float fRR;
};

struct CurveObj {
    float Evaluate(float in_fVal);
};

struct AttenData {
    uint8 pad0[0x7c];
    CurveObj* pCurve;
};

struct ObsData {
    uint8 pad0[0x90];
    float aObs[8];
    float aOcc[8];
};

struct GameObj {
    uint8 pad0[0x34];
    AttenData* pAtten;
    uint8 pad38[0x48];
    ObsData* pObsData;
};

struct Params3D {
    uint8 pad0[0x0c];
    float fLPF;
    Vec3 pos;
    uint8 pad1c[0x18];
    float fMinDist;
    float fMaxDist;
    uint8 pad3c[0x04];
    float fDistLPF;
    uint8 pad44[0x08];
    float fConeAtten;
    float fConeLPF;
    int iSpread;
    uint8 pad58[0x08];
    uint32 uListenerMask;
    uint32 pad64;
    int ePosType;
};

struct ListenerData {
    Vec3 pos;
    uint8 pad0c[0x0c];
    SpeakerVolumes vol;
    uint8 bSpatialized;
    uint8 pad31[0x47];
};

struct ObsMgr {
    float GetCurveVal(int in_eType, int in_eCurve, float in_fVal);
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

extern int g_csAtten[6];
extern ObsMgr* g_pObsMgr;
extern ListenerData g_aListeners[8];

extern float __cdecl Vec3_Length(const Vec3* in_pVec);
extern float __cdecl Math_SetAcosAngle(const Vec3* in_pVec, const Params3D* in_p3D);
extern void __cdecl Xform_TransformPointByMatrix8(uint32 in_iListener, const Vec3* in_pPos, Vec3* out_pPos);
extern void __cdecl Pan_ComputeStereoGainPair(float in_fX, float in_fZ, float in_fSpread, SpeakerVolumes* out_pVol);
extern void __cdecl Lut_InterpolateGainTable(const Vec3* in_pPos, int in_iSpread, int in_iZero, SpeakerVolumes* out_pVol);
extern float __cdecl Wrap_ForwardLerpClamped(float in_fDist, const Params3D* in_p3D);
extern float __cdecl Math_LerpClamped(float x0, float y0, float x1, float y1, float x);

static inline float AkMax(float a, float b) {
    return (a > b) ? a : b;
}

static inline float AkMin(float a, float b) {
    return (a < b) ? a : b;
}

void __cdecl Audio_ComputeNearestDistance(
    GameObj* in_pGameObj,
    Params3D* in_p3D,
    SpeakerVolumes* out_pWet,
    SpeakerVolumes* out_pDry,
    float* out_pfObsLPF)
{
    float fMinAngle = 1.0f;
    float fMinDist = 1e10f;

    if (in_p3D->ePosType == 3) {
        out_pWet->fFL = -96.3f;
        out_pWet->fFR = -96.3f;
        out_pWet->fC = -96.3f;
        out_pWet->fLFE = -96.3f;
        out_pWet->fRL = -96.3f;
        out_pWet->fRR = -96.3f;

        out_pDry->fFL = -96.3f;
        out_pDry->fFR = -96.3f;
        out_pDry->fC = -96.3f;
        out_pDry->fLFE = -96.3f;
        out_pDry->fRL = -96.3f;
        out_pDry->fRR = -96.3f;

        float fMinOcc = 1.0f;
        float fMinObs = 1.0f;
        AttenData* pAtten = in_pGameObj->pAtten;
        uint32 uMask = in_p3D->uListenerMask;
        uint32 i = 0;

        while (uMask != 0) {
            if (uMask & 1) {
                Vec3 v;
                v.x = g_aListeners[i].pos.x - in_p3D->pos.x;
                v.y = g_aListeners[i].pos.y - in_p3D->pos.y;
                v.z = g_aListeners[i].pos.z - in_p3D->pos.z;

                float fDist = Vec3_Length(&v);
                fMinDist = AkMin(fMinDist, fDist);

                float fAtten;
                EnterCriticalSection(&g_csAtten);
                CurveObj* pCurve = pAtten->pCurve;
                bool b_ = fDist > 0.0f && pCurve != 0; if (b_) {
                    float fDistAtten = pCurve->Evaluate(fDist);
                    float fInvDist = 1.0f / fDist;
                    v.x *= fInvDist;
                    v.y *= fInvDist;
                    v.z *= fInvDist;
                    float fAngle = Math_SetAcosAngle(&v, in_p3D);
                    fMinAngle = AkMin(fMinAngle, fAngle);
                    fAtten = fAngle * in_p3D->fConeAtten + fDistAtten;
                } else {
                    fAtten = 0.0f;
                    fMinAngle = 0.0f;
                }
                LeaveCriticalSection(&g_csAtten);

                float fOcc = in_pGameObj->pObsData->aOcc[i];
                float fOccVol = g_pObsMgr->GetCurveVal(1, 0, fOcc * 100.0f);
                fMinOcc = AkMin(fMinOcc, fOcc);

                float fObs = in_pGameObj->pObsData->aObs[i];
                float fObsVol = g_pObsMgr->GetCurveVal(0, 0, fObs * 100.0f);
                fMinObs = AkMin(fMinObs, fObs);

                SpeakerVolumes tmpVol;
                if (g_aListeners[i].bSpatialized) {
                    Vec3 vOut;
                    Xform_TransformPointByMatrix8(i, &in_p3D->pos, &vOut);
                    Pan_ComputeStereoGainPair(vOut.x, vOut.z, (float)in_p3D->iSpread * 0.01f, &tmpVol);
                    tmpVol.fFL = tmpVol.fFL + fOccVol + fAtten;
                    tmpVol.fFR = tmpVol.fFR + fOccVol + fAtten;
                    tmpVol.fC = tmpVol.fC + fOccVol + fAtten;
                    tmpVol.fLFE = fOccVol + fAtten;
                    tmpVol.fRL = tmpVol.fRL + fOccVol + fAtten;
                    tmpVol.fRR = tmpVol.fRR + fOccVol + fAtten;
                } else {
                    tmpVol.fFL = fOccVol + g_aListeners[i].vol.fFL + fAtten;
                    tmpVol.fFR = fOccVol + g_aListeners[i].vol.fFR + fAtten;
                    tmpVol.fC = fOccVol + g_aListeners[i].vol.fC + fAtten;
                    tmpVol.fLFE = fOccVol + g_aListeners[i].vol.fLFE + fAtten;
                    tmpVol.fRL = fOccVol + g_aListeners[i].vol.fRL + fAtten;
                    tmpVol.fRR = fOccVol + g_aListeners[i].vol.fRR + fAtten;
                }

                out_pWet->fFL = AkMax(out_pWet->fFL, tmpVol.fFL);
                out_pWet->fFR = AkMax(out_pWet->fFR, tmpVol.fFR);
                out_pWet->fC = AkMax(out_pWet->fC, tmpVol.fC);
                out_pWet->fLFE = AkMax(out_pWet->fLFE, tmpVol.fLFE);
                out_pWet->fRL = AkMax(out_pWet->fRL, tmpVol.fRL);
                out_pWet->fRR = AkMax(out_pWet->fRR, tmpVol.fRR);

                tmpVol.fFL += fObsVol;
                tmpVol.fFR += fObsVol;
                tmpVol.fC += fObsVol;
                tmpVol.fLFE += fObsVol;
                tmpVol.fRL += fObsVol;
                tmpVol.fRR += fObsVol;

                out_pDry->fFL = AkMax(out_pDry->fFL, tmpVol.fFL);
                out_pDry->fFR = AkMax(out_pDry->fFR, tmpVol.fFR);
                out_pDry->fC = AkMax(out_pDry->fC, tmpVol.fC);
                out_pDry->fLFE = AkMax(out_pDry->fLFE, tmpVol.fLFE);
                out_pDry->fRL = AkMax(out_pDry->fRL, tmpVol.fRL);
                out_pDry->fRR = AkMax(out_pDry->fRR, tmpVol.fRR);
            }
            ++i;
            uMask >>= 1;
        }

        float fOccLPF = g_pObsMgr->GetCurveVal(1, 1, fMinOcc * 100.0f);
        in_p3D->fLPF = AkMax(in_p3D->fLPF, fOccLPF);
        *out_pfObsLPF = g_pObsMgr->GetCurveVal(0, 1, fMinObs * 100.0f);
    } else {
        *out_pfObsLPF = 0.0f;
        Lut_InterpolateGainTable(&in_p3D->pos, in_p3D->iSpread, 0, out_pWet);

        Vec3 v;
        v.x = g_aListeners[0].pos.x - in_p3D->pos.x;
        v.y = g_aListeners[0].pos.y - in_p3D->pos.y;
        v.z = g_aListeners[0].pos.z - in_p3D->pos.z;

        float fDist = Vec3_Length(&v);
        fMinDist = fDist;
        float fAtten;
        if (fDist > 0.0f) {
            float fDistAtten = Wrap_ForwardLerpClamped(fDist, in_p3D);
            float fInvDist = 1.0f / fDist;
            v.x *= fInvDist;
            v.y *= fInvDist;
            v.z *= fInvDist;
            float fAngle = Math_SetAcosAngle(&v, in_p3D);
            fMinAngle = fAngle;
            fAtten = fAngle * in_p3D->fConeAtten + fDistAtten;
        } else {
            fAtten = 0.0f;
            fMinAngle = 0.0f;
        }

        out_pWet->fFL += fAtten;
        out_pWet->fFR += fAtten;
        out_pWet->fC += fAtten;
        out_pWet->fLFE = fAtten;
        out_pWet->fRL += fAtten;
        out_pWet->fRR += fAtten;

        *out_pDry = *out_pWet;
    }

    if (in_p3D->fConeLPF > 0.0f) {
        float fVal = Math_LerpClamped(0.0f, 0.0f, 1.0f, in_p3D->fConeLPF, fMinAngle);
        in_p3D->fLPF = AkMax(in_p3D->fLPF, fVal);
    }
    if (in_p3D->fDistLPF > 0.0f) {
        float fVal = Math_LerpClamped(in_p3D->fMinDist, 0.0f, in_p3D->fMaxDist, in_p3D->fDistLPF, fMinDist);
        in_p3D->fLPF = AkMax(in_p3D->fLPF, fVal);
    }
}
