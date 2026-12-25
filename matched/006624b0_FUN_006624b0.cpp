// STATUS: MATCH
// DOES: [Network] Returns the argument plus 0x48 shifted right by 3 bits.
// FUNCTION: 006624b0
unsigned int __stdcall Round8Index(unsigned int x) {
    return (x + 0x48) >> 3;
}
