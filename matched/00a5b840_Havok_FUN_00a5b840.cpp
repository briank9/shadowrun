// STATUS: MATCH (static register-ABI callee; caller in same file gives the eax/ecx convention)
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
