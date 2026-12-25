// STATUS: MATCH
// DOES: [Memory] Passes its arguments on to the memory function of the game that gets or frees a block.
void __stdcall Callee00427660(int a, int b);
// Register-convention helper: the argument arrives in eax (the callers below set it).
static __declspec(noinline) void Helper00427660(int a) { Callee00427660(a, 0x24180000); }
// FUNCTION: 00427660 ?Helper00427660@@YAXH@Z
void Caller00427660(int v) { Helper00427660(v); }
