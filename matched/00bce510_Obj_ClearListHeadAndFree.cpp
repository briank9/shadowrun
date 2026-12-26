// STATUS: MATCH
// DOES: [Core] Calls List_ClearAndFreeHeadB (00bce040), frees the value at +0x04 of the object and clears +0x04; used by 2 functions.
// Calls List::Clear on the first member (empty, so it sits at +0), then frees the pointer at +4.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct List { void Clear(); };
struct Holder { List list; void* mem; void FreeMember4AndExit(); };
// FUNCTION: 00bce510
void Holder::FreeMember4AndExit() {
    list.Clear();
    Mem_FreeOrRelease(mem, g_heap);
    mem = 0;
}
