// STATUS: MATCH
// DOES: [Weapons] Returns the address of the other weapon slot of a character: slot 1 when the present number is 0, else slot 0.
struct SlotObj {
    char pad_0[0x833];
    char flag;   // +0x833
    char pad_834[0x838 - 0x834];
    int slots[1];   // slot base +0x838
    char* SlotPointerByFlag();
};
// FUNCTION: 0093f080
char* SlotObj::SlotPointerByFlag() {
    unsigned char b = (flag == 0);
    if (b < 4) {
        return (char*)this + 0x838 + b * 4;
    }
    return 0;
}
