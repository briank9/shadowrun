// STATUS: MATCH
// DOES: [Menus] Sets the 32-bit value at offset 0 of the object to 6, sets the 32-bit values at 32 places from offset 0x34eec to 0x34f68 of the object to 4 and returns the object.
struct ClassObj {
    int header;
    char pad_4[0x34eec - 4];
    int s[32];
    ClassObj();
};

// FUNCTION: 00412740
ClassObj::ClassObj() {
    header = 6;
    s[0] = 4; s[1] = 4; s[2] = 4; s[3] = 4; s[4] = 4; s[5] = 4; s[6] = 4; s[7] = 4;
    s[8] = 4; s[9] = 4; s[10] = 4; s[11] = 4; s[12] = 4; s[13] = 4; s[14] = 4; s[15] = 4;
    s[16] = 4; s[17] = 4; s[18] = 4; s[19] = 4; s[20] = 4; s[21] = 4; s[22] = 4; s[23] = 4;
    s[24] = 4; s[25] = 4; s[26] = 4; s[27] = 4; s[28] = 4; s[29] = 4; s[30] = 4; s[31] = 4;
}
