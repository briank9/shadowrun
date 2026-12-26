// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns an iterator to the first entry of a hash table with 31 chains.
// NAME: AkHashList_Begin_0099c740
// FUNCTION: 0x0099c740

struct Node_0099c740 { int d; };
struct Hash_0099c740;
struct Iter_0099c740 {
    Hash_0099c740* pHash;
    unsigned int uiTable;
    Node_0099c740* pItem;
};
struct Hash_0099c740 {
    Node_0099c740* m_table[31];
    Iter_0099c740 Begin();
};
Iter_0099c740 Hash_0099c740::Begin() {
    Iter_0099c740 it;
    it.pHash = this;
    it.uiTable = 0;
    it.pItem = m_table[0];
    while (it.pItem == 0 && ++it.uiTable < 31)
        it.pItem = m_table[it.uiTable];
    return it;
}
