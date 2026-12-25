// STATUS: MATCH
// DOES: [AI] Returns whether a number is 1, 3 or 4.

// FUNCTION: 00594220
int __cdecl IsStateTypeOneOfThree(int t)
{
    if (t == 1 || t == 4 || t == 3) {
        return 1;
    }
    return 0;
}
