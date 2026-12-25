// STATUS: MATCH
// DOES: [Core] Runs a clean-up function with the argument and then, if one is stored, the function behind a global encoded pointer.
void List_ForEachFilteredRemove(void* p);
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* p);
extern void* g_encodedHook;

// FUNCTION: 006094c0
void Free_WithDecodedHook(void* p) {
    List_ForEachFilteredRemove(p);
    typedef void (*Hook)(void*);
    Hook h = (Hook)DecodePointer(g_encodedHook);
    if (h != 0) {
        h(p);
    }
}
