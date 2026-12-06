// STATUS: 25.9% EH funclet (catch(...) cleanup: Mem_FreeOrRelease(local at ebp-0x18, g_heap) then rethrow) of a parent function; not standalone-matchable
// Catch_All@004824e9: catch-all funclet, frees a local and rethrows
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
// FUNCTION: 004824e9
void Catch_All_004824e9(void* p) {
    try {
        throw 0;
    } catch (...) {
        Mem_FreeOrRelease(p, g_heap);
        throw;
    }
}
