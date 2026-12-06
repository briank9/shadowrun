// STATUS: MATCH
struct Flags {
    void SetBit14AtIndex(int index);
};

// FUNCTION: 005d8d00
void Flags::SetBit14AtIndex(int index) {
    unsigned short* t = (unsigned short*)this;
    t[index] = t[index] | 0x4000;
}
