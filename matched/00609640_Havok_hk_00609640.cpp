// FUNCTION: 0x00609640
// STATUS: MATCH (100.0%)
// DOES: [Files] Turns the kind of motion of the physics engine (1 to 6) into the number for a file (0 to 5); 6 for all others.
int hk_00609640(int x) {
    switch (x) {
    case 1: return 0;
    case 2: return 1;
    case 3: return 2;
    case 4: return 3;
    case 5: return 4;
    case 6: return 5;
    default: return 6;
    }
}
