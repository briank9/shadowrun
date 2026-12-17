// STATUS: 12.5% lea eax,[ecx+4] must come before the neg/sbb mask; ours does mov+add and the tail jmp is 2 bytes longer
unsigned __fastcall TailCall_00b73dcf(unsigned p);

// FUNCTION: 00b7663b
unsigned __fastcall FUN_00b7663b(char* p)
{
    unsigned m = p ? 0xffffffffu : 0u;
    return TailCall_00b73dcf((unsigned)(p + 4) & m);
}
