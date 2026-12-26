// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads or writes one block for a file stream and waits until that is finished; reports an error when it fails.
// NAME: Wwise::Async_WaitAndComplete
extern "C" { __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds); }
void __cdecl Cmd_QueueAndSignal(int code); // 0x00bd8250
struct AsyncHandle { unsigned char pad00[0x10]; void* m_hEvent; };   // event at +0x10
struct Transfer { AsyncHandle* pHandle; int f4; int size; int fc; };
struct IOBackend {
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual int Read(int file, int buffer, Transfer* t);      // +0x0c
    virtual int Write(int file, int buffer, Transfer* t);     // +0x10
    virtual int GetResult(int file, Transfer* t);             // +0x14
};
struct Task {
    virtual void vf00(); virtual void vf04(); virtual void vf08();
    virtual void vf0c(); virtual void vf10(); virtual void vf14();
    virtual void GetInfo(int* file, AsyncHandle** pHandle, int* fc, int* f4); // +0x18
    virtual void Complete(int buffer, int size, bool ok);          // +0x1c
    unsigned char pad04[0x84];
    unsigned int m_flags;   // +0x88
    bool IsWrite() const { return ((m_flags >> 2) & 1) != 0; }
};
extern IOBackend* g_pIO;
struct Worker { void Async_WaitAndComplete(Task* pTask, int buffer); };
// FUNCTION: 009da3a0
void Worker::Async_WaitAndComplete(Task* pTask, int buffer) {
    Transfer t;
    int file;
    pTask->GetInfo(&file, &t.pHandle, &t.fc, &t.f4);
    int res;
    if (pTask->IsWrite()) res = g_pIO->Write(file, buffer, &t);
    else res = g_pIO->Read(file, buffer, &t);
    if (res == 0x2e) {
        if (WaitForSingleObject(t.pHandle->m_hEvent, 0xffffffff) != 0) res = 2;
        else res = g_pIO->GetResult(file, &t);
    }
    bool ok = true;
    if (res != 0x2d && res != 0x11) {
        Cmd_QueueAndSignal(0x3f3);
        t.size = 0;
        ok = false;
    }
    pTask->Complete(buffer, t.size, ok);
}
