// STATUS: MATCH (from scratch: one-arg cdecl import call, result returned; arg in eax)
// DOES: [Core] Calls the system or library function _time64 with the value in eax and returns the result of _time64.
// NAME: w__time64_00bc4390
// Caller in this file gives the register convention (eax = argument).
// FUNCTION: 00bc4390
extern "C" __declspec(dllimport) int __cdecl Imp_00bc4390(void* a);

static __declspec(noinline) int Wrap_00bc4390(void* a)
{
    return Imp_00bc4390(a);
}

int Caller_00bc4390(void* a)
{
    return Wrap_00bc4390(a);
}
