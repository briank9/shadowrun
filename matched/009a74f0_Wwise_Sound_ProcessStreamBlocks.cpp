// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the state of all devices and streams that load sound to the monitor: new ones with their description, then the present numbers.
// NAME: Wwise::Monitor_SendStreamStats

#include <malloc.h>

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef __int64 AkInt64;
typedef unsigned char AkUInt8;

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* hEvent);

struct IStreamProfile {
    virtual void GetStreamRecord(void* pOut) = 0;
    virtual void GetStreamData(void* pOut) = 0;
    virtual bool IsNew() = 0;
    virtual void ClearNew() = 0;
};

struct IDeviceProfile {
    virtual void GetDesc(void* pOut) = 0;
    virtual bool IsNew() = 0;
    virtual void ClearNew() = 0;
    virtual AkUInt32 GetNumStreams() = 0;
    virtual IStreamProfile* GetStreamProfile(AkUInt32 idx) = 0;
};

struct IStreamMgrProfile {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual AkUInt32 GetNumDevices() = 0;
    virtual IDeviceProfile* GetDeviceProfile(AkUInt32 idx) = 0;
};

struct IAkStreamMgr {
    virtual void v0() = 0;
    virtual IStreamMgrProfile* GetStreamMgrProfile() = 0;
};

struct RingBuf {
    void* TryReserve(AkUInt32 uSize);
    void AdvanceAlloc(void* pBuf, AkUInt32 uSize);
};

struct MonitorData {
    AkUInt8 pad0[0x0c];
    void* hEvent;       // +0x0c
    AkUInt8 pad1[0x10];
    AkInt32 bConnected; // +0x20
    AkUInt8 pad2[0x40];
    RingBuf ringBuf;    // +0x64
    AkUInt8 pad3[0x40]; // pad to 0xa8
    AkUInt32 uFlags;    // +0xa8
};

struct DevicePacket {
    AkUInt32 uType;
    AkUInt32 uTime;
    AkUInt8 data[0x2c];
};

struct StreamRecordItem {
    AkUInt8 data[0xa0];
};

struct StreamRecordPacket {
    AkUInt32 uType;
    AkUInt32 uTime;
    AkUInt32 uNumRecords;
    AkUInt32 uPad;
    StreamRecordItem records[1];
};

struct StreamDataItem {
    AkUInt8 data[0x20];
};

struct StreamDataPacket {
    AkUInt32 uType;
    AkUInt32 uTime;
    float fInterval;
    AkUInt32 uNumStreams;
    StreamDataItem streams[1];
};

struct DeviceEntry {
    IDeviceProfile* pDev;
    AkUInt32 uNumStreams;
};

extern MonitorData* g_pMonitor;
extern IAkStreamMgr* g_pStreamMgr;
extern AkUInt32 g_uTimeStamp;
extern float g_fPerfFreq;
extern AkInt64 g_iLastTime;

struct MonitorItem {
    AkUInt32 uType;
    AkUInt32 uTime;
};

class AkMonitorDataCreator {
public:
    AkMonitorDataCreator(AkUInt32 in_type, AkUInt32 in_size)
        : m_pData(0), m_lSize(in_size)
    {
        if (!g_pMonitor->bConnected)
            return;
        m_pData = (MonitorItem*)g_pMonitor->ringBuf.TryReserve(m_lSize);
        if (m_pData) {
            m_pData->uType = in_type;
            m_pData->uTime = g_uTimeStamp;
        }
    }
    ~AkMonitorDataCreator()
    {
        if (m_pData) {
            MonitorData* pMon = g_pMonitor;
            pMon->ringBuf.AdvanceAlloc(m_pData, m_lSize);
            SetEvent(pMon->hEvent);
        }
    }
    MonitorItem* m_pData;
    AkUInt32 m_lSize;
};

// FUNCTION: 0x009a74f0
void __cdecl Sound_ProcessStreamBlocks(AkInt64 iTime) {
    if ((g_pMonitor->uFlags & 0x1c0000) == 0) {
        return;
    }

    IStreamMgrProfile* pProfile = g_pStreamMgr->GetStreamMgrProfile();
    if (!pProfile) {
        return;
    }

    AkUInt32 uNumDevices = pProfile->GetNumDevices();
    DeviceEntry* pDevices = (DeviceEntry*)_alloca(uNumDevices * sizeof(DeviceEntry));

    AkUInt32 uTotalStreams = 0;
    for (AkUInt32 i = 0; i < uNumDevices; ++i) {
        IDeviceProfile* pDev = pProfile->GetDeviceProfile(i);
        pDevices[i].pDev = pDev;

        if (pDev->IsNew()) {
            AkMonitorDataCreator creator(0x100000, 0x34);
            if (!creator.m_pData) {
                return;
            }
            pDev->GetDesc(((DevicePacket*)creator.m_pData)->data);
            pDev->ClearNew();
        }

        AkUInt32 uNumStreams = pDev->GetNumStreams();
        pDevices[i].uNumStreams = uNumStreams;
        uTotalStreams += uNumStreams;

        AkUInt32 uNewStreams = 0;
        for (AkUInt32 j = 0; j < uNumStreams; ++j) {
            if (pDev->GetStreamProfile(j)->IsNew()) {
                uNewStreams++;
            }
        }

        if (uNewStreams > 0) {
            AkMonitorDataCreator creator(0x80000, uNewStreams * 0xa0 + 0x10);
            if (!creator.m_pData) {
                return;
            }
            StreamRecordPacket* pPkt = (StreamRecordPacket*)creator.m_pData;
            pPkt->uNumRecords = uNewStreams;

            AkUInt32 k = 0;
            for (AkUInt32 j = 0; j < uNumStreams; ++j) {
                IStreamProfile* pStream = pDev->GetStreamProfile(j);
                if (pStream->IsNew()) {
                    pStream->GetStreamRecord(&pPkt->records[k]);
                    pStream->ClearNew();
                    k++;
                }
            }
        }
    }

    {
        AkMonitorDataCreator creator(0x40000, uTotalStreams * 0x20 + 0x10);
        if (!creator.m_pData) {
            return;
        }
        StreamDataPacket* pDataPkt = (StreamDataPacket*)creator.m_pData;
        pDataPkt->uNumStreams = uTotalStreams;
        pDataPkt->fInterval = (float)(iTime - g_iLastTime) / g_fPerfFreq;

        for (AkUInt32 i = 0; i < uNumDevices; ++i) {
            for (AkUInt32 j = 0; j < pDevices[i].uNumStreams; ++j) {
                pDevices[i].pDev->GetStreamProfile(j)->GetStreamData(&pDataPkt->streams[j]);
            }
        }
    }
    g_iLastTime = iTime;
}
