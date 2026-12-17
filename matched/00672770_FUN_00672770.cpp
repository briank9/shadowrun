// STATUS: 63.6% compiler emits pop ecx where original has add esp,4 after push 1; call (tried callee shapes, flags, LTCG)
void FUN_00672140(int v);

// FUNCTION: 00672770
void FUN_00672770()
{
    FUN_00672140(1);
}
