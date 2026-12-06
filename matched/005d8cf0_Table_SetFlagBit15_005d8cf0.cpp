// STATUS: MATCH
struct Table {
    void SetFlagBit15(int index);
};

// FUNCTION: 005d8cf0
void Table::SetFlagBit15(int index) {
    unsigned short* t = (unsigned short*)this;
    t[index] = t[index] | 0x8000;
}
