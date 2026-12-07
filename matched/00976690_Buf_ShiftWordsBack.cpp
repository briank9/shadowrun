// STATUS: MATCH
struct WordBuf {
    char pad_0[0x7e];
    void ShiftWordsBack(char flag);
};

// FUNCTION: 00976690
void WordBuf::ShiftWordsBack(char flag)
{
    if (flag == 0) {
        int i = 0;
        do {
            if (i > 5) {
                *(short*)((char*)this + i * 2) = *(short*)((char*)this + 0x7e + i * 2);
            }
            i = i + 1;
        } while (i < 0x32);
    }
}
