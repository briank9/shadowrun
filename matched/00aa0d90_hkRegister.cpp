// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct ClassTable;
void List_ForEachLocked(void* const* table);
void __cdecl Array_ForEachLocked(void* a);
void __cdecl ClassRegistry_BuildTable(void* a, void* b, const ClassTable* table);
struct Guard { bool done; Guard() {} };
extern void* const g_classes[];
extern const ClassTable g_classTable;
// DOES: [Reflection] Walks a list of Havok class pointers once, then builds the class table for the caller.
// FUNCTION: 00aa0d90
void __cdecl Register(void* a, void* b) {
    static Guard once;
    if (!once.done) { List_ForEachLocked(g_classes); once.done = true; }
    Array_ForEachLocked(a);
    ClassRegistry_BuildTable(a, b, &g_classTable);
}
