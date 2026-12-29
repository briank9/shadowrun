// STATUS: 58.8% EH funclet: reads its locals through ebp (mov ecx,[ebp+0x10]), not a standalone function; C++ cannot express that
// DOES: [Core] Error handler of another function: frees the memory block it had allocated; the error is thrown on after that.
extern void* g_011e86d8;                               // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
// FUNCTION: 00449e04
void Catch_All_00449e04(void* p) { Mem_FreeOrRelease(p, g_011e86d8); }
