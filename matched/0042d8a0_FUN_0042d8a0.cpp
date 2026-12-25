// STATUS: MATCH (from scratch: cdecl call result modulo the argument)
// NAME: Random_Below
// DOES: [Math] Returns a random whole number from zero to below the given number.
int FUN_00487f60();

// FUNCTION: 0042d8a0
int FUN_0042d8a0(int a)
{
    int x = FUN_00487f60();
    return x % a;
}
