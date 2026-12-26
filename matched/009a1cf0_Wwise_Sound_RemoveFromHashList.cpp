// STATUS: MATCH
// NAME: Wwise::Sound_RemoveFromHashList
// NOTE: the Tn (x ? x : x) in Begin and the _ReadWriteBarrier in Remove are no-code knobs.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the value stored for a sound object from one game object, or from all.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct Elem12 { int key; int b; int c; };
struct ElemArray {
    int pad_0;
    Elem12* m_pItems;
    Elem12* m_pEnd;
    struct Iterator { Elem12* pItem; };
    void EraseByValue(int key);           // 0x9a1bb0
    __forceinline void Remove(int key) {
        Elem12* p = m_pItems; Elem12* e = m_pEnd;
        if (p != e) { do { if (p->key == key) break; ++p; } while (p != e); _ReadWriteBarrier(); if (p != e) { Elem12* last = e - 1; while (p < last) { *p = *(p + 1); ++p; } --m_pEnd; } }
    }
};
struct Sound { char pad[0x80]; ElemArray m_arr; };
struct HashNode { HashNode* pNextItem; unsigned key; Sound* pSound; };
struct Iterator {
    HashNode** pTable; unsigned uiTable; HashNode* pItem;
    __forceinline Iterator& operator++() {
        pItem = pItem->pNextItem;
        while (!pItem && ++uiTable < 31) pItem = pTable[uiTable];
        return *this;
    }
    HashNode* operator*() const { return pItem; }
    bool operator!=(const Iterator o) const { return pItem != o.pItem; }
};

struct HashTable {
    int m_poolId;
    HashNode* m_table[31];
    __forceinline Iterator Begin() { Iterator it; it.pTable = m_table; it.pItem = Tn(it.pTable)[0]; it.uiTable = 0; while (!it.pItem && ++it.uiTable < 31) it.pItem = m_table[it.uiTable]; _ReadWriteBarrier(); return it; }
    __forceinline Iterator End() { Iterator it; it.pItem = 0; return it; }
};
struct SoundMgr { char pad[0x24]; HashTable m_hash; int RemoveFromHashList(int key, Sound* target); };
// FUNCTION: 009a1cf0
int SoundMgr::RemoveFromHashList(int key, Sound* target)
{
    if (target) { target->m_arr.EraseByValue(key); } else { for (Iterator it = m_hash.Begin(); it != m_hash.End(); ++it) it.pItem->pSound->m_arr.Remove(key); } return 1;
}
