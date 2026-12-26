// STATUS: MATCH (static register-ABI callee; caller in same file gives the eax/ecx convention)
// DOES: [Physics] Clears +0x00 of the value in eax and stores the old value at +0x00 of the value in eax combined with the low byte of the object at +0x00 of the value in eax.
// NAME: Havok_Obj_Clear_00a5b840
// FUNCTION: 00a5b840
static void Havok_FUN_00a5b840(unsigned int* p, unsigned char v)
{
    *(unsigned char*)p = 0;
    *p |= v;
}

void Havok_caller_00a5b840(unsigned int* p, unsigned char v)
{
    Havok_FUN_00a5b840(p, v);
}
