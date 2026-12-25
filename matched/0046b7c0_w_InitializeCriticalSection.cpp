// STATUS: MATCH (ctor calling InitializeCriticalSection)
// DOES: [Core] Sets up the critical section at offset 0 of the object and returns the object.
// FUNCTION: 0046b7c0
struct CRITICAL_SECTION_FAKE { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION_FAKE*);
struct CritSec_0046b7c0 {
    CRITICAL_SECTION_FAKE cs;
    CritSec_0046b7c0() {
        InitializeCriticalSection(&cs);
    }
};
CritSec_0046b7c0 g_cs_0046b7c0;
