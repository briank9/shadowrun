// STATUS: PARTIAL 12.7%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009da3a0
// NAME: Wwise::Async_WaitAndComplete

extern "C" {
    __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
    void __cdecl Cmd_QueueAndSignal(int code); // 0x00bd8250
}

struct AsyncHandle {
    unsigned char pad00[0x10];
    void* m_hEvent; // +0x10
};

struct IOBackend {
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual int Read(int a, int b, AsyncHandle** ppHandle);      // +0x0c
    virtual int Write(int a, int b, AsyncHandle** ppHandle);     // +0x10
    virtual int GetResult(int a, AsyncHandle** ppHandle);        // +0x14
};

struct Task {
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual void vf0c(); virtual void vf10(); virtual void vf14();
    virtual void GetInfo(int* pArg2, int* pOut1, int* pOut2, int* pOut3); // +0x18
    virtual void Complete(int arg2, int out2, unsigned char ok);          // +0x1c

    unsigned char pad04[0x84];
    unsigned int m_flags; // +0x88
};

extern IOBackend* g_pIO;

struct Worker {
    void Async_WaitAndComplete(Task* pTask, int arg2);
};

void Worker::Async_WaitAndComplete(Task* pTask, int arg2) {
    AsyncHandle* pHandle;
    int info1;
    int info2;
    int info3;

    pTask->GetInfo(&arg2, &info1, &info2, &info3);

    int res;
    if ((pTask->m_flags >> 2) & 1) {
        res = g_pIO->Write(info3, arg2, &pHandle);
    } else {
        res = g_pIO->Read(info3, arg2, &pHandle);
    }

    if (res == 0x2e) {
        if (WaitForSingleObject(pHandle->m_hEvent, 0xffffffff) == 0) {
            res = g_pIO->GetResult(info3, &pHandle);
        } else {
            res = 2;
        }
    }

    unsigned char ok = 1;
    if (res != 0x2d && res != 0x11) {
        Cmd_QueueAndSignal(0x3f3);
        info2 = 0;
        ok = 0;
    }

    pTask->Complete(arg2, info2, ok);
}
