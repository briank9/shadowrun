// STATUS: MATCH
// DOES: [Containers] Gives a hash table with 64-bit keys a new size and enters all entries again.
// NAME: hkPointerMap64_Resize
// hkMap<hkUint64,hkUint64>::resizeTable(int newcap)
#include <windows.h>
#include <string.h>
extern DWORD DAT_0195b754;
typedef unsigned __int64 hkUint64;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static inline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(DAT_0195b754); }
};
struct HashTable {
    hkUint64* m_elem;
    int m_numElems;
    int m_hashMod;
    void insert(hkUint64 key, hkUint64 val);
    void resizeTable(int newcap);
};

// FUNCTION: 00a4dad0
void HashTable::resizeTable(int newcap)
{
    int dontDeallocate = m_numElems & 0x80000000;
    hkUint64* oldelem = m_elem;
    int oldcap = m_hashMod + 1;
    m_elem = (hkUint64*)hkThreadMemory::getInstance().allocateChunk(newcap * 16, 0x15);
    memset(m_elem, 0, newcap * 8);
    m_numElems = 0;
    m_hashMod = newcap - 1;
    for (int i = 0; i < oldcap; i++) {
        if (oldelem[i] != 0) {
            insert(oldelem[i], oldelem[i + oldcap]);
        }
    }
    if (dontDeallocate == 0) {
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.deallocateChunk(oldelem, oldcap * 16, 0x15);
    }
}
