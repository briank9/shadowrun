// STATUS: MATCH
// FUNCTION: 0x009ddbe0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a file stream for single reads and writes for the input device that does several transfers at once; cleans up when that fails.
// NAME: Wwise::DeviceDeferred_CreateStd

namespace AK {
namespace MemoryMgr {
    void __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_pool;

struct FileDevice {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Close(void* pFile);   // +8
};

extern FileDevice* g_pDevice;

struct StreamSub08 {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10(int flag);
};

struct StreamMgr;

struct StreamObj {
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28();
    virtual int Init(StreamMgr* pMgr, void* a0, void* a1);

    unsigned int f04;
    StreamSub08 sub08;
    unsigned char pad0c[0xbc];

    StreamObj();
    void Cleanup();

    static void* __cdecl operator new(unsigned int size, long poolId);
};

struct StreamMgr {
    int AddStream(StreamSub08* pSub);
    int CreateStream(void* a0, void* a1, StreamObj** out_ppStream);
};

int StreamMgr::CreateStream(void* a0, void* a1, StreamObj** out_ppStream) {
    *out_ppStream = 0;
    int eResult;
    bool bOk = false;
    StreamObj* pStream = new (g_pool) StreamObj();
    if (pStream) {
        eResult = pStream->Init(this, a0, a1);
        if (eResult == 1)
            eResult = AddStream(&pStream->sub08);
        if (eResult == 1) {
            bOk = true;
        } else {
            pStream->Cleanup();
            pStream->sub08.Vf10(1);
            AK::MemoryMgr::Free(g_pool, pStream);
        }
    } else {
        eResult = 0x34;
        g_pDevice->Close(a0);
    }
    if (bOk)
        *out_ppStream = pStream;
    return eResult;
}
