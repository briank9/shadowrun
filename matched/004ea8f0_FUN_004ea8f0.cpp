// STATUS: MATCH
// NAME: HiddenInt_Encode
// DOES: [Core] Returns a number in disguised form: turned around and with its odd bits swapped, against memory search programs.
// FUNCTION: 004ea8f0
unsigned FUN_004ea8f0(unsigned x)
{
    return ((~x ^ x) & 0x55555555u) ^ ~(x ? x : x);
}
