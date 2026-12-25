// STATUS: MATCH
// DOES: [Lights] Returns the light with the given number: from the array at offset 0xdc below the count at offset 0xe4, else from the one at offset 0x9c.
struct IndexedClass
{
    char pad_0[0x9c];
    int* m_9c;
    char pad_a0[0xdc - 0xa0];
    int* m_dc;
    char pad_e0[4];
    unsigned int m_e4;

    int GetIndexedItem(unsigned int i);
};

// FUNCTION: 007a6680
int IndexedClass::GetIndexedItem(unsigned int i)
{
    if (i < m_e4)
        return m_dc[i];
    return m_9c[i - m_e4];
}
