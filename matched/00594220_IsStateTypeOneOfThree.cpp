// STATUS: MATCH

// FUNCTION: 00594220
int __cdecl IsStateTypeOneOfThree(int t)
{
    if (t == 1 || t == 4 || t == 3) {
        return 1;
    }
    return 0;
}
