// STATUS: MATCH
// DOES: [Containers] Changes the number of bits of a bit field; keeps the old ones and sets or clears the new ones.
// NAME: hkBitField_Resize
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_threadMemoryTls;   // 0x195b754
void* hkMemCpy(void* d, const void* s, int n);

struct ThreadMemory {
    void* Alloc(int size, int cls);
    void Free(void* p, int size, int cls);
    static inline ThreadMemory& getInstance() { return *(ThreadMemory*)TlsGetValue(g_threadMemoryTls); }
};

struct hkBitField {
    unsigned* m_words;
    int m_numWords;
    int m_numBitsAndFlags;
    void setUnusedBits(int fill);
    void resize(int numBits, int fill);
};

// FUNCTION: 00bd9350
void hkBitField::resize(int numBits, int fill)
{
    int numWords = (numBits + 31) >> 5;
    if (numBits == 0) {
        if (m_words) {
            if ((m_numBitsAndFlags & 0x80000000) == 0)
                ThreadMemory::getInstance().Free(m_words, m_numWords * 4, 0x15);
            m_words = 0;
        }
    } else if (m_words == 0) {
        m_words = (unsigned*)ThreadMemory::getInstance().Alloc(numWords * 4, 0x15);
        m_numWords = numWords;
        unsigned f = fill ? 0xffffffff : 0;
        for (int i = 0; i < m_numWords; i++)
            m_words[i] = f;
    } else if (numWords > m_numWords) {
        unsigned* nw = (unsigned*)ThreadMemory::getInstance().Alloc(numWords * 4, 0x15);
        hkMemCpy(nw, m_words, m_numWords * 4);
        if (m_words && (m_numBitsAndFlags & 0x80000000) == 0)
            ThreadMemory::getInstance().Free(m_words, m_numWords * 4, 0x15);
        m_words = nw;
        unsigned f = fill ? 0xffffffff : 0;
        setUnusedBits(fill);
        for (int i = m_numWords; i < numWords; i++)
            m_words[i] = f;
    } else if (numWords < m_numWords) {
        unsigned* nw = (unsigned*)ThreadMemory::getInstance().Alloc(numWords * 4, 0x15);
        hkMemCpy(nw, m_words, numWords * 4);
        if (m_words && (m_numBitsAndFlags & 0x80000000) == 0)
            ThreadMemory::getInstance().Free(m_words, m_numWords * 4, 0x15);
        m_words = nw;
    } else {
        if ((m_numBitsAndFlags & 0x7fffffff) < numBits)
            setUnusedBits(fill);
        m_numBitsAndFlags = (m_numBitsAndFlags & 0x80000000) | numBits;
        return;
    }
    m_numWords = numWords;
    m_numBitsAndFlags = numBits;
}
