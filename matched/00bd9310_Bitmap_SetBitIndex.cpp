// STATUS: MATCH (hkBitField::setUnusedBits; getSize() called twice, used bit count in a local)
// FLAGS: /O2 /Gy
// DOES: [Containers] Sets or clears the unused bits in the last word of a bit field.
// hkBitField::setUnusedBits: called by resize (00bd9350) for the bits of the last word beyond the size.
struct hkBitField {
    unsigned* m_words;
    int m_numWords;
    int m_numBitsAndFlags;
    int getSize() const { return m_numBitsAndFlags & 0x7fffffff; }
    void setUnusedBits(int fill);
};
// FUNCTION: 00bd9310
void hkBitField::setUnusedBits(int fill)
{
    int numBits = getSize();
    const int lastWord = (getSize() - 1) >> 5;
    unsigned* p = m_words + lastWord;
    int used = numBits - lastWord * 32;
    if (used < 32) {
        unsigned mask = 0xffffffff << used;
        if (fill == 0)
            *p &= ~mask;
        else
            *p |= mask;
    }
}
