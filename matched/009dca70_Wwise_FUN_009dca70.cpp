// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009dca70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up an input device for sound files: checks the settings and creates the memory pool for its buffers.
// NAME: Wwise::Device_Init

typedef unsigned short wchar_t;

namespace AK {
namespace MemoryMgr {
    long __cdecl CreatePool(void* in_pMemAddress, unsigned long in_uMemSize, unsigned long in_uBlockSize, unsigned int in_eAttributes, unsigned long in_uBlockAlign);
    int __cdecl SetMonitoring(long in_poolId, bool in_bDoMonitor);
    int __cdecl SetPoolName(long in_poolId, wchar_t* in_pszPoolName);
}
}

extern long g_poolId;

struct DeviceSettings {
    unsigned int uPoolSize00;
    unsigned int uGranularity04;
    unsigned int u08;
    unsigned int u0c;
    float fTargetAutoStmBufferLength10;
    unsigned int u14;
};

struct StreamDevice {
    unsigned char pad00[0x64];
    unsigned int m_u64;
    float m_f68;
    unsigned int m_u6c;
    unsigned int m_u70;
    long m_i74;
    unsigned char pad78[0x08];
    unsigned int m_u80;
    bool m_b84;
    unsigned char pad85[0x03];
    unsigned int m_u88;
    bool m_b8c;

    int InitTask(unsigned int in_uParam);
    int Wwise_FUN_009dca70(DeviceSettings* in_pSettings, unsigned int in_uId);
};

int StreamDevice::Wwise_FUN_009dca70(DeviceSettings* in_pSettings, unsigned int in_uId) {
    if (g_poolId == -1) {
        return 2;
    }
    if (in_pSettings->uGranularity04 < 1) {
        return 0x1f;
    }
    if (in_pSettings->uPoolSize00 != 0 && in_pSettings->fTargetAutoStmBufferLength10 < 0.0f) {
        return 0x1f;
    }
    m_u64 = in_pSettings->uGranularity04;
    m_f68 = in_pSettings->fTargetAutoStmBufferLength10;
    m_u6c = in_pSettings->u14;
    m_u70 = in_uId;
    if (in_pSettings->uPoolSize00 > 0) {
        m_i74 = AK::MemoryMgr::CreatePool(0, in_pSettings->uPoolSize00, in_pSettings->uGranularity04, 2, 0);
    }
    if (m_i74 != -1) {
        AK::MemoryMgr::SetMonitoring(m_i74, false);
        if (m_i74 != -1) {
            AK::MemoryMgr::SetPoolName(m_i74, L"Stream I/O");
        }
    } else if (in_pSettings->uPoolSize00 > 0) {
        return 2;
    }
    m_u80 = in_pSettings->uPoolSize00;
    m_b84 = false;
    m_u88 = 0;
    m_b8c = true;
    return InitTask(in_pSettings->u0c);
}
