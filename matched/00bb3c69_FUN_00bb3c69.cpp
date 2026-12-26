// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Core] Returns the value at +0x00 of the address of the global data at 00ff3f80 minus the argument times 4.
// NAME: Get_Computed_00bb3c69
extern int g_unlisted4446_base;
// FUNCTION: 00bb3c69
int __stdcall FUN_00bb3c69(unsigned int i) {
    return *(int*)((char*)&g_unlisted4446_base - (i << 2));
}
