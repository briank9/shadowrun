// STATUS: MATCH
// DOES: [Containers] Sets the bits 0x8000 in the 16-bit value of the chosen entry of the array of 2-byte entries that starts at the object.
struct Table {
    void SetFlagBit15(int index);
};

// FUNCTION: 005d8cf0
void Table::SetFlagBit15(int index) {
    unsigned short* t = (unsigned short*)this;
    t[index] = t[index] | 0x8000;
}
