// STATUS: MATCH
// DOES: [Audio] Sets how urgent a thread is; returns 1 when that worked, else 2.
__declspec(dllimport) int __stdcall Api_0198b144(void* a, int b);

// FUNCTION: 0098f8b0
int __cdecl FUN_0098f8b0(void** p, int b)
{
    int r = Api_0198b144(*p, b);
    return r != 0 ? 1 : 2;
}
