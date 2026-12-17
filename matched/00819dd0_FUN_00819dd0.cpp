// STATUS: 7.7% (ours: jne + mov eax,1; original keeps value in eax and sete cl with xor ecx,ecx)
struct S {
    int f_0;
    int FUN_00819dd0();
};

// FUNCTION: 00819dd0
int S::FUN_00819dd0()
{
    int v = f_0; int r = 0; if (v == 6) r = 1; return r;
}
