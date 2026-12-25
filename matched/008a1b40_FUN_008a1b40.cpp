// STATUS: MATCH
// DOES: [Player] Sorts a short list of 16-byte equipment entries by inserting them one after the other.
int __cdecl Callee3_008a10b0(int a, int b, int c);
// FUNCTION: 008a1b40
int Fwd2_008a1b40(int a, int b)
{
    return Callee3_008a10b0(a, b, 0);
}
