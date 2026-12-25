// STATUS: MATCH
// DOES: [Memory] Passes its arguments on to the memory function of the game that gets or frees a block.
void __stdcall Callee00427670(int a, int b);
// Register-convention helper: the argument arrives in eax (the callers below set it).
static __declspec(noinline) void Helper00427670(int a) { Callee00427670(a, 0x24180000); }
// FUNCTION: 00427670 ?Helper00427670@@YAXH@Z
void Caller00427670(int v) { Helper00427670(v); }
