// STATUS: MATCH
// DOES: [Player] Returns the number of the first empty quick slot (0 to 2), or 3 when all are taken.
// NAME: srPlayer_FindFreeQuickSlot
// FUNCTION: 0077be10
struct Obj {
    unsigned char pad0[0x340];
    int f340;
    unsigned char pad1[0xc];
    int f350;
    unsigned char pad2[0xc];
    int f360;
    int GetSlotState();
};
int Obj::GetSlotState() {
    if (f340 != -1) return 0;
    if (f350 != -1) return 1;
    return (f360 == -1) ? 3 : 2;
}
