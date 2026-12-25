// FUNCTION: 0x006096a0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Turns a number from 0 to 7 into the number to use: 0 becomes 1, 1 to 7 stay, and all others become 0.
int hk_006096a0(int x) {
    switch (x) {
    case 0:
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    default: return 0;
    }
}
