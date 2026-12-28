// STATUS: 58.8% EH funclet: reads its locals through ebp (mov ecx,[ebp-0x18]), not a standalone function; C++ cannot express that
// DOES: [Core] Error handler of another function: frees the memory block it had allocated; the error is thrown on after that.
extern void* g_011e86d8;                               // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
// FUNCTION: 00463dc8
void Catch_All_00463dc8(void* p) { Mem_FreeOrRelease(p, g_011e86d8); }
