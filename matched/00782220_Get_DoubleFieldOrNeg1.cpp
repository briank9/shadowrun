// STATUS: MATCH
// DOES: [Player] Returns the time at offset 0xb8 of the note about a character, or -1 when the player has none.
void* __stdcall Lookup_FindPtrByHandle(int h);

// FUNCTION: 00782220
double __stdcall Get_DoubleFieldOrNeg1(int h) {
    char* p = (char*)Lookup_FindPtrByHandle(h);
    if (p == 0) return -1.0;
    return *(double*)(p + 0xb8);
}
