// STATUS: MATCH (cl 13.10 AkHashList::Iterator::operator++)
// DOES: [Audio] Moves an iterator over a hash table of the sound engine with 31 chains to the next entry.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node { Node* pNext; };
struct Iter {
    Node** m_ppTable;
    unsigned m_uTable;
    Node* m_pItem;
    Iter& Next();
};
// FUNCTION: 0098e290
Iter& Iter::Next() {
    m_pItem = m_pItem->pNext;
    while (!m_pItem && ++m_uTable < 0x1f) {
        m_pItem = m_ppTable[m_uTable];
    }
    return *this;
}
