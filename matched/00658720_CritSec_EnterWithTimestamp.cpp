// STATUS: MATCH
// DOES: [Network] Enters the global network lock and notes the time, to find out later how long it was held.
// NAME: NetLock_EnterTimed
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
void* __cdecl w_timeGetTime(void*);

struct CritSecExt {
    char pad_0[0x30];
    int count;
    int pad_1;
    int ts0;
    int ts1;
    void CritSec_EnterWithTimestamp();
};

// FUNCTION: 00658720
void CritSecExt::CritSec_EnterWithTimestamp()
{
    EnterCriticalSection(this);
    count = count + 1;
    if (count == 1) {
        int local[2];
        int* p = (int*)w_timeGetTime(local);
        ts0 = p[0];
        ts1 = p[1];
    }
}
