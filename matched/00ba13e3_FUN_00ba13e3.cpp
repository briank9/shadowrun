// STATUS: MATCH
extern unsigned g_1988a90[0x40];

// FUNCTION: 00ba13e3
void __stdcall FUN_00ba13e3(unsigned idx, unsigned v)
{
    if (idx < 0x40) g_1988a90[idx] = v;
}
