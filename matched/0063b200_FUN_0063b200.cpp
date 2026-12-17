// STATUS: MATCH
struct Pair { int pad_0[2]; unsigned a8; unsigned ac; int pad_10[8]; char flag30; int FUN_0063b200(); };

// FUNCTION: 0063b200
int Pair::FUN_0063b200()
{
    if (flag30 != 0 && a8 == ac) return 0;
    return 1;
}
