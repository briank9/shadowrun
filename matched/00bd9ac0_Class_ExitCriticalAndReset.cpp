// STATUS: MATCH
// DOES: [Core] Makes room for a number of jobs in the first two queues, under the lock.
// NAME: hkJobQueue_Reserve
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* cs);

struct Array {
    int data[5];
    void GrowCopy128(int count);
};
struct Buffers {
    int pad_0[3];
    Array first;
    Array second;
};
struct Obj {
    int pad_0[3];
    CriticalSection lock;
    int pad_24;
    int owner;
    int trace;
    int pad_30[4];
    Buffers* buffers;
    void LockWithTrace();
    void ExitCriticalAndReset(int count);
};

// FUNCTION: 00bd9ac0
void Obj::ExitCriticalAndReset(int count)
{
    LockWithTrace();
    __declspec(align(16)) int capacity = count;
    buffers->second.GrowCopy128(capacity);
    buffers->first.GrowCopy128(capacity);
    owner = -1;
    trace = -1;
    LeaveCriticalSection(&lock);
}
