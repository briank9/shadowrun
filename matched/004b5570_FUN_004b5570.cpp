// STATUS: 25.0% (bool return: our sete form; original branches with jne/mov al,1/xor al,al, operand load order differs)
struct S { int f_0; int f_4; bool FUN_004b5570(); };

// FUNCTION: 004b5570
bool S::FUN_004b5570()
{
    int a = f_0;
    if ((a & f_4) == -1) return true;
    return false;
}
