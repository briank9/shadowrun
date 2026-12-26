// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the 2 by 2 environment curves from a bank: switch, scaling and points.
// NAME: Wwise::BankMgr_ReadEnvironmentSettings
// FUNCTION: 0x00996400

#include <stddef.h>

extern void* g_pMgr;
extern long g_PoolId;

void* AK_Malloc(long lPoolId, unsigned long uSize);
int AK_Free(long lPoolId, void* pMem);

struct EnvMgr {
    unsigned char pad00[0x31];
    bool m_bEnabled[2][2];

    void SetCurve(int iEnv, int iCurve, unsigned long uCount, void* pPoints, unsigned long uScaling);
};

extern EnvMgr* g_pEnvMgr;

struct BankReader {
    int FillData(void* pBuf, unsigned long uSize);
};

struct BankMgr {
    unsigned char pad00[0x1c];
    BankReader m_reader;

    int Audio_ReadPackedStreamData(void* pArg0);
};

int BankMgr::Audio_ReadPackedStreamData(void* pArg0) {
    if (!g_pMgr) {
        return 2;
    }

    int eRes = 1;
    if (pArg0) {
        for (int i = 0; i < 2; ++i) {
            for (int j = 0; j < 2; ++j) {
                unsigned char bEnabled;
                eRes = m_reader.FillData(&bEnabled, 1);
                if (eRes != 1) {
                    break;
                }
                g_pEnvMgr->m_bEnabled[i][j] = (bEnabled != 0);

                unsigned long uScaling;
                eRes = m_reader.FillData(&uScaling, 4);
                if (eRes != 1) {
                    break;
                }

                unsigned long uCount;
                eRes = m_reader.FillData(&uCount, 4);
                if (eRes != 1) {
                    break;
                }

                void* pBuf = AK_Malloc(g_PoolId, uCount * 12);
                if (!pBuf) {
                    eRes = 2;
                    break;
                }

                eRes = m_reader.FillData(pBuf, uCount * 12);
                if (eRes == 1) {
                    g_pEnvMgr->SetCurve(i, j, uCount, pBuf, uScaling);
                }
                AK_Free(g_PoolId, pBuf);
                if (eRes != 1) {
                    break;
                }
            }
            if (eRes != 1) {
                break;
            }
        }
    } else {
        eRes = 2;
    }
    return eRes;
}
