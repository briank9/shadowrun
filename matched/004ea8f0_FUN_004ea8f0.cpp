// STATUS: MATCH
// FUNCTION: 004ea8f0
unsigned FUN_004ea8f0(unsigned x)
{
    return ((~x ^ x) & 0x55555555u) ^ ~(x ? x : x);
}
