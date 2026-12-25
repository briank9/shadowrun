// STATUS: MATCH
// DOES: [AI] Returns whether one of the 16 cells of a block belongs to a zone; also accepts cells marked as open if the flags allow it.
struct Table {
    unsigned reserved[2];
    unsigned short slots[16];
    bool FindIdSlot(unsigned, const unsigned&) const;
};

// FUNCTION: 005fd1c0
bool Table::FindIdSlot(unsigned id, const unsigned& flags) const {
    if (id == 0xff3)
        return true;
    for (int i = 0; i < 16; ++i) {
        if (((unsigned char)(flags >> 1) & 1) && ((unsigned char)~(slots[i] >> 15) & 1))
            return true;
        if (((unsigned char)(flags >> 2) & 1) && ((unsigned char)~(slots[i] >> 14) & 1))
            return true;
        if ((slots[i] & 0xfff) == id)
            return true;
    }
    return false;
}
