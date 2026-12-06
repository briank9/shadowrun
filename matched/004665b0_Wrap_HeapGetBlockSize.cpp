// STATUS: 34.4% original stores b back into its own param slot after the pushes (mov [esp+0x10],eax) and loads
// the global object into ecx last; ours drops the store and/or loads the object first. Unresolved.
// stdcall wrapper: the heap object (global at 0x11e86d4) is the thiscall receiver; passes &param_2 as an out pointer.
struct HeapObj { void GetBlockSize(int handle, int* out); };
extern HeapObj* g_heapObj;                             // DAT_011e86d4
// FUNCTION: 004665b0
void __stdcall Wrap_HeapGetBlockSize(int a, int b) {
    g_heapObj->GetBlockSize(a, &b);
}
