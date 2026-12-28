// STATUS: 58.8% fragment: the 15 bytes are a catch funclet body (local at ebp-0x74 and a global passed to Mem_FreeOrRelease,
// DOES: [Core] Error handler of another function: frees the memory block it had allocated; the error is thrown on after that.
// no ret; the rethrow follows at the next address). A standalone C++ function always ends in ret, so it cannot match.
extern int g_catchGlobal;
void __stdcall Mem_FreeOrRelease(void* a, void* b);

// FUNCTION: 0068b8d3
void Catch_All_0068b8d3(void* p)
{
	Mem_FreeOrRelease(p, (void*)g_catchGlobal);
}
