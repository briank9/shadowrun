// STATUS: MATCH
// DOES: [Menus] Returns the given number if it is 0 to 6, else -1.
// FUNCTION: 00711e10
int __cdecl Enum_ValidateIndex7(unsigned v) {
    switch (v) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    default: return -1;
    }
}
