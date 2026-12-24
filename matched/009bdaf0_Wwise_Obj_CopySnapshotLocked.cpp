// STATUS: MATCH
// DOES: [Audio] Copies the current parameter sums and position data of a playing sound into a snapshot, under two locks.
// FUNCTION: 0x009bdaf0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct Vec4 {
    unsigned int a, b, c, d;
};

extern unsigned char g_cs3D[0x18];
extern Vec4 g_def44;
extern Vec4 g_def34;

struct PosData {
    unsigned int pad00;
    unsigned int m_eMode;
    bool m_bHas44;
    bool m_bHas34;
    unsigned char m_u0a;
    unsigned char pad0b;
    Vec4 m_v44;
    Vec4 m_v34;
    unsigned char pad2c[0x24];
    unsigned int m_u50;
    unsigned int m_u54;
    unsigned int m_u58;
};

struct PosHolder {
    unsigned int pad00;
    PosData m_data;
};

struct Snapshot {
    unsigned int m_u00;
    unsigned int m_u04;
    int m_n08;
    float m_f0c;
    unsigned char pad10[0x24];
    Vec4 m_v34;
    Vec4 m_v44;
    unsigned int m_u54;
    unsigned int m_u58;
    unsigned int m_u5c;
    unsigned char pad60[5];
    unsigned char m_u65;
    unsigned short pad66;
    unsigned int m_u68;
};

struct SoundCtx {
    unsigned char pad00[0x2c];
    int m_n2c;
    float m_f30;
    PosHolder* m_pPos;
    unsigned char pad38[0x34];
    unsigned int m_u6c;
    unsigned int pad70;
    unsigned int m_u74;
    int m_n78;
    float m_f7c;
    unsigned char pad80[0x2c];
    unsigned char m_uFlags;
    unsigned char padad[0x83];
    unsigned char m_cs[0x18];

    int Obj_UpdateStateAndCopy(Snapshot* in_pSnap);
    void Playback_UpdateStateAndClamp(Snapshot* in_pSnap);
    int Obj_CopySnapshotLocked(Snapshot* in_pSnap);
};

int SoundCtx::Obj_CopySnapshotLocked(Snapshot* in_pSnap) {
    int eRes = 1;
    EnterCriticalSection(m_cs);
    if ((m_uFlags & 1) == 0) {
        in_pSnap->m_u04 = 0;
        in_pSnap->m_u00 = 0;
        in_pSnap->m_n08 = 0;
        in_pSnap->m_f0c = 0.0f;
        in_pSnap->m_u68 = 1;
        eRes = Obj_UpdateStateAndCopy(in_pSnap);
    }
    in_pSnap->m_f0c = m_f7c + m_f30;
    in_pSnap->m_n08 = m_n78 + m_n2c;
    in_pSnap->m_u00 = m_u6c;
    in_pSnap->m_u04 = m_u74;
    LeaveCriticalSection(m_cs);

    if (m_pPos != 0) {
        if ((m_uFlags & 2) == 0) {
            Playback_UpdateStateAndClamp(in_pSnap);
        }
        EnterCriticalSection(g_cs3D);
        PosData* pData = &m_pPos->m_data;
        in_pSnap->m_u68 = pData->m_eMode;
        in_pSnap->m_u58 = pData->m_u54;
        in_pSnap->m_u5c = pData->m_u58;
        in_pSnap->m_u65 = pData->m_u0a;

        switch (pData->m_eMode) {
        case 3:
            if (pData->m_bHas44) {
                in_pSnap->m_v44 = pData->m_v44;
            } else {
                in_pSnap->m_v44 = g_def44;
            }
            in_pSnap->m_v34 = pData->m_v34;
            in_pSnap->m_u54 = pData->m_u50;
            LeaveCriticalSection(g_cs3D);
            return eRes;
        case 2:
            if (pData->m_bHas44) {
                in_pSnap->m_v44 = pData->m_v44;
            } else {
                in_pSnap->m_v44 = g_def44;
            }
            if (pData->m_bHas34) {
                in_pSnap->m_v34 = pData->m_v34;
            } else {
                in_pSnap->m_v34 = g_def34;
            }
            in_pSnap->m_u54 = pData->m_u50;
            LeaveCriticalSection(g_cs3D);
            return eRes;
        }
        return eRes;
    }
    in_pSnap->m_u68 = 1;
    return eRes;
}
