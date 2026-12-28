// STATUS: MATCH
// FUNCTION: 005305d0
// FLAGS: /O2 /Gy
// DOES: [Rendering] Translates a number between 0 and 23 into another numbering (0 to 17); all others give 2. What the numbers stand for is not known.
// NAME: Enum_MapNumber_005305d0

int MapEnum_005305d0(int x) {
    switch (x) {
    case 2: return 0;
    case 3: return 1;
    case 5: return 3;
    case 0: return 4;
    case 1:
    case 21: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8:
    case 9: return 8;
    case 10:
    case 22: return 9;
    case 11:
    case 12: return 10;
    case 13: return 11;
    case 14: return 12;
    case 15: return 13;
    case 16: return 14;
    case 17: return 15;
    case 18:
    case 19: return 16;
    case 23: return 17;
    default: return 2;
    }
}
