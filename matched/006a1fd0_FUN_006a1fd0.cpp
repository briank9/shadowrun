// STATUS: 88.9% mov ecx,[esp+8] vs original mov edx,[esp+8] (register choice for the 2nd arg; join variants did not change it)
void __stdcall Callee_0065d6a0(int x, int y);

// FUNCTION: 006a1fd0
void __stdcall FUN_006a1fd0(int a, int b, int c)
{
    Callee_0065d6a0(b, c);
}
