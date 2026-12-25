// FUNCTION: 0x006095e0
// STATUS: MATCH (100.0%)
// DOES: [Loading] Turns the kind of motion of a file (0 to 5) into the number of the physics engine (1 to 6); 7 for all others.
int hk_006095e0(int x) {
    switch (x) {
    case 0: return 1;
    case 1: return 2;
    case 2: return 3;
    case 3: return 4;
    case 4: return 5;
    case 5: return 6;
    default: return 7;
    }
}
