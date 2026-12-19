// STATUS: 98.9%
// FUNCTION: 0x009a74f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
            if (!g_pMonitor->bConnected) {
                return;
            }
            DevicePacket* pPkt = (DevicePacket*)g_pMonitor->ringBuf.TryReserve(0x34);
            if (!pPkt) {
                return;
            }
            pPkt->uType = 0x100000;
            pPkt->uTime = g_uTimeStamp;
            pDev->GetDesc(pPkt->data);
            pDev->ClearNew();

            MonitorData* pMon = g_pMonitor;
            pMon->ringBuf.AdvanceAlloc(pPkt, 0x34);
            SetEvent(pMon->hEvent);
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
            AkUInt32 uSize = uNewStreams * 0xa0 + 0x10;
            if (!g_pMonitor->bConnected) {
                return;
            }
            StreamRecordPacket* pPkt = (StreamRecordPacket*)g_pMonitor->ringBuf.TryReserve(uSize);
            if (!pPkt) {
                return;
            }
            pPkt->uType = 0x80000;
            pPkt->uTime = g_uTimeStamp;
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

            MonitorData* pMon = g_pMonitor;
            pMon->ringBuf.AdvanceAlloc(pPkt, uSize);
            SetEvent(pMon->hEvent);
        }
    }

    AkUInt32 uDataSize = uTotalStreams * 0x20 + 0x10;
    if (!g_pMonitor->bConnected) {
        return;
    }
    StreamDataPacket* pDataPkt = (StreamDataPacket*)g_pMonitor->ringBuf.TryReserve(uDataSize);
    if (!pDataPkt) {
        return;
    }

    pDataPkt->uType = 0x40000;
    pDataPkt->uTime = g_uTimeStamp;
    pDataPkt->uNumStreams = uTotalStreams;
    pDataPkt->fInterval = (float)(iTime - g_iLastTime) / g_fPerfFreq;

    for (AkUInt32 i = 0; i < uNumDevices; ++i) {
        for (AkUInt32 j = 0; j < pDevices[i].uNumStreams; ++j) {
            pDevices[i].pDev->GetStreamProfile(j)->GetStreamData(&pDataPkt->streams[j]);
        }
    }

    MonitorData* pMon = g_pMonitor;
    pMon->ringBuf.AdvanceAlloc(pDataPkt, uDataSize);
    SetEvent(pMon->hEvent);
    g_iLastTime = iTime;
}
