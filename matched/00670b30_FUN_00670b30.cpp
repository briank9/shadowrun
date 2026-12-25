// STATUS: MATCH
// DOES: [Core] Returns whether the first number is less than the second one, both without sign.
// FUNCTION: 00670b30
int FUN_00670b30(unsigned* p, unsigned v)
{
    return *p < v;
}
