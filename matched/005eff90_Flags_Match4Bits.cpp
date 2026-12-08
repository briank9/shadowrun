// STATUS: 14.5% original recomputes (uVar1^uVar2) per test with a dl byte temp and keeps ecx alive for the last test; ours CSEs the xor into eax
// FUNCTION: 005eff90
struct Flags { unsigned v; int Match4(unsigned* p); };
int Flags::Match4(unsigned* p)
{
    unsigned uVar1 = v;
    unsigned uVar2 = *p;
    if ((((uVar1 ^ uVar2) & 1) == 0) && (((uVar1 ^ uVar2) & 2) == 0) && (((uVar1 ^ uVar2) & 4) == 0) && (((uVar1 ^ uVar2) & 8) == 0)) return 1;
    return 0;
}
