// STATUS: MATCH
// DOES: [Physics] Clears the entry of a contact point in the 3 places of a capsule/triangle agent.
// NAME: hkCapsuleTriangleAgent3_removePoint
// FUNCTION: 00af2580
void hkRemove3(int unused, unsigned short* arr, unsigned short v) {
    for (int i = 0; i < 3; i++) {
        if (arr[i] == v) {
            arr[i] = 0xffff;
            return;
        }
    }
}
