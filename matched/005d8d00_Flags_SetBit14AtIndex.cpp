// STATUS: MATCH
// DOES: [Containers] Sets the bits 0x4000 in the 16-bit value of the chosen entry of the array of 2-byte entries that starts at the object.
struct Flags {
    void SetBit14AtIndex(int index);
};

// FUNCTION: 005d8d00
void Flags::SetBit14AtIndex(int index) {
    unsigned short* t = (unsigned short*)this;
    t[index] = t[index] | 0x4000;
}
