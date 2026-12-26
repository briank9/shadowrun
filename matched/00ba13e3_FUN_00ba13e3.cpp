// STATUS: MATCH
// DOES: [UI] If the first argument is less than 64, stores the second argument in the entry chosen by the first argument (4 bytes each) of the global table at 01988a90.
extern unsigned g_1988a90[0x40];

// FUNCTION: 00ba13e3
void __stdcall FUN_00ba13e3(unsigned idx, unsigned v)
{
    if (idx < 0x40) g_1988a90[idx] = v;
}
