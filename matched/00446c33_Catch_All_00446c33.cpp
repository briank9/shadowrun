// STATUS: 26.3% EH catch funclet (reads parent frame via ebp+0xc/0x10/-0x14); standalone approximation only
// FLAGS: /O2 /Gy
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
