// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Drops one user of a font and deletes the fonts that nobody needs any more.
// NAME: XuiReleaseFont
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void Queue_DrainAndFreeLocked(void);

// FUNCTION: 00ba95d3
void __stdcall Refcount_DecrementAndRelease(int p) {
    if (p != 0) {
        InterlockedDecrement((long*)(p + 0xc));
        Queue_DrainAndFreeLocked();
    }
}
