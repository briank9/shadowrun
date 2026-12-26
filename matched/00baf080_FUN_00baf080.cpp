// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Image] Clears 64 bytes at the argument.
// NAME: Obj_Clear_00baf080
void Mem_Call3(int a, int b, int c);

// FUNCTION: 00baf080
void __stdcall FUN_00baf080(int a) {
    Mem_Call3(a, 0, 0x40);
}
