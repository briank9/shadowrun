// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Thread that loads sound banks: carries out an order at each signal until the stop signal comes.
// NAME: Wwise::BankMgr_ThreadFunc

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForMultipleObjects(
    unsigned long nCount, const void* const* lpHandles, int bWaitAll, unsigned long dwMilliseconds);

struct ThreadObj {
    unsigned char pad00[0x68];
    void* hStop;
    void* hWork;

    void ProcessQueueEntry();
};

// FUNCTION: 00999d50
unsigned long __stdcall Thread_WaitTwoHandles(ThreadObj* pObj) {
    void* handles[2];
    handles[0] = pObj->hStop;
    handles[1] = pObj->hWork;
    unsigned long res = WaitForMultipleObjects(2, handles, 0, 0xffffffff);
    while (res != 0) {
        if (res == 1) {
            pObj->ProcessQueueEntry();
        }
        res = WaitForMultipleObjects(2, handles, 0, 0xffffffff);
    }
    return 0;
}
