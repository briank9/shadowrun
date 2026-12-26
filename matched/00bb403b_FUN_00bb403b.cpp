// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Core] Calls XuiMem_Size (00427760) with the argument and frees the argument.
// NAME: Call_XuiMem_Size
void __stdcall FUN_00427760(void* p);
void __stdcall FUN_00427720(void* p);

// FUNCTION: 00bb403b
void __stdcall FUN_00bb403b(void* p)
{
    FUN_00427760(p);
    FUN_00427720(p);
}
