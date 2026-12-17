// STATUS: 29.2% (Wwise flag byte test/tail layout; original tests flag via al and tail-jumps X on the zero path)
// FLAGS: /O2 /Gy
struct Ob14 { int X(); void Y(); };

// FUNCTION: 009c8060
int F_9c8060(char* p, int flag)
{
    if ((unsigned char)flag == 0)
        return ((Ob14*)(p + 0x14))->X();
    Ob14* o = (Ob14*)(p + 0x14);
    o->X();
    o->Y();
    return *(volatile int*)&flag;
}
