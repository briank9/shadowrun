// STATUS: MATCH
// DOES: [Menus] Returns the value the menu library keeps for one of its four players, or zero for a wrong number.
void __stdcall DestroyPoolLike(int a);

// FUNCTION: 004275b0
void FUN_004275b0(int a)
{
    DestroyPoolLike(a);
}
