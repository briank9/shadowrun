// STATUS: 25.9% EH funclet (catch(...) cleanup: Mem_FreeOrRelease(local at ebp-0x14, g_heap) then rethrow) of a parent function; standalone source gets the EH frame symbol and frame wrong
// Catch_All@0043b224: catch-all funclet, frees a local and rethrows
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
// FUNCTION: 0043b224
void Catch_All_0043b224(void* p) {
    try {
        throw 0;
    } catch (...) {
        Mem_FreeOrRelease(p, g_heap);
        throw;
    }
}
