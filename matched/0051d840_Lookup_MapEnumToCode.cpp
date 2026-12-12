// STATUS: MATCH
// FUNCTION: 0051d840
int __stdcall Lookup_MapEnumToCode(int value) {
    switch (value) {
    case 0:
    case 8:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
    case 4:
        return 5;
    case 5:
        return 6;
    case 6:
        return 7;
    case 7:
        return 8;
    default:
        return 0;
    }
}
