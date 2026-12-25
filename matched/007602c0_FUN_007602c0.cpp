// STATUS: MATCH (unlisted_3594: unsigned less-than as int)
// DOES: [Core] Returns whether the first number is less than the one behind the second argument, both without sign.
// FUNCTION: 007602c0
int FUN_007602c0(unsigned a, const unsigned* b)
{
    return a < *b;
}
