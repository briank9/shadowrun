// STATUS: MATCH
// DOES: [Core] Returns 7 for the number 0, 4 for 1 and 0 for all others.
// FUNCTION: 0x0077ba00
int __cdecl Map_IndexToCode(int x) {
    int r = 0;
    switch (x) {
    case 0:
        r = 7;
        break;
    case 1:
        r = 4;
        break;
    }
    return r;
}
