// STATUS: 93.3% callee declared with 0 args so the call is not turned into a tail jmp (ret 4 mismatch); with 1 arg the compiler re-stores the arg (20%)
// FUNCTION: 0x00bb0837
void __stdcall SafeFree_Object();

void __stdcall Mem_FreeIfNonNull(int p)
{
    if (p != 0)
        SafeFree_Object();
}
