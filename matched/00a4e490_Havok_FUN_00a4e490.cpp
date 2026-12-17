// STATUS: 91.7% register of the loaded *b differs (original edx, ours ecx); flags and type variants tried
void __stdcall Callee_a4e220(int a, int b);

// FUNCTION: 00a4e490
int __stdcall FUN_00a4e490(int a, int* b)
{
    Callee_a4e220(a, *b);
    return a;
}
