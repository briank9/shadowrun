// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets a voice go on, or, when the second value is set, starts it and pauses it at once.
// NAME: Wwise::LEngine_ResumeVoice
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
