// STATUS: MATCH
// DOES: [Physics] Enters the number of a new contact point in the first free of the 3 places of a capsule/triangle agent.
// NAME: hkCapsuleTriangleAgent3_commitPotential
// FUNCTION: 00af25b0
void __cdecl FUN_00af25b0(int dummy, unsigned short* arr, unsigned short v) {
    for (int i = 0; i < 3; i++) {
        if (arr[i] == 0xffff) {
            arr[i] = v;
            return;
        }
    }
}
