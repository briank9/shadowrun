// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the second argument; its address is used by Obj_InitTableFromSpec and 1 more.
// NAME: Mem_FreeMember_00bb3ca6
void __stdcall Callee_00427720(int arg);

// FUNCTION: 00bb3ca6
void __stdcall FUN_00bb3ca6(int, int b)
{
    Callee_00427720(b);
}
