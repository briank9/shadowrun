// STATUS: MATCH
// DOES: [Player] Sorts a short list of 32-byte equipment entries by inserting them one after the other.
int __cdecl Callee3_008a0f70(int a, int b, int c);
// FUNCTION: 008a1b20
int Fwd2_008a1b20(int a, int b)
{
    return Callee3_008a0f70(a, b, 0);
}
