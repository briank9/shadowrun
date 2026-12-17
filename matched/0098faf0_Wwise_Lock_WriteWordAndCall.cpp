// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0098faf0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCS);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCS);

struct Chunks {
    int Append(void* data, unsigned int size);
};

struct LockQueue {
    int pad0;
    char cs[24];    // +0x04..+0x1b
    Chunks chunks;  // +0x1c

    int WriteWordAndCall(short* pMsg, unsigned int size);
};

int LockQueue::WriteWordAndCall(short* pMsg, unsigned int size) {
    *pMsg = (short)size;
    EnterCriticalSection(cs);
    int res = chunks.Append(pMsg, size);
    LeaveCriticalSection(cs);
    return res;
}
