// STATUS: MATCH
// DOES: [Memory] Returns the size of a block of the main heap.
// NAME: Mem_GetBlockSize
struct S { int x; S(int v) : x(v) {} };
struct HeapObj { int GetBlockSize(int handle, const S& out); };
extern HeapObj* g_heapObj;
// FUNCTION: 004665b0
int __stdcall Wrap_HeapGetBlockSize(int a, int b) {
    return g_heapObj->GetBlockSize(a, S(b));
}
