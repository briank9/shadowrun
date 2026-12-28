// STATUS: 33.3%
// DOES: [Core] Error handler of another function: destroys the elements it had built, frees their memory and throws the error on.
// FLAGS: /O1 /Gy /Gz
void __cdecl Array_DestroyElemRange(void* p, int n);
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* DAT_011e86d8;

// FUNCTION: 00446c33
void Catch_All_00446c33(void* p, int n)
{
    Array_DestroyElemRange(p, n);
    Mem_FreeOrRelease(p, DAT_011e86d8);
    throw 0;
}
