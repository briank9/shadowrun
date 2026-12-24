// STATUS: MATCH (the key check is written inside the switch before case 0 and case 1; the next sector is loaded at the end of the outer loop)
// DOES: [Physics] Searches a collision entry stream for the entry with a given key and returns the data stored behind it.
// FLAGS: /O2 /Gy
template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; };
struct Entry { unsigned char m_type; unsigned char m_pad1[2]; unsigned char m_stride; unsigned int m_4; void* m_key; unsigned int m_c; };
struct Block {
    int m_size; unsigned int m_pad[3];
    __forceinline Entry* getBegin() { return (Entry*)(this + 1); }
    __forceinline Entry* getEnd() { return (Entry*)((char*)(this + 1) + m_size); }
};
struct EntryStream { hkArray<Block*> m_sectors; };
static __forceinline Entry* next(Entry* e) { return (Entry*)((char*)e + e->m_stride); }
// FUNCTION: 00af6830
extern "C" Entry* __cdecl Havok_FUN_00af6830(EntryStream& s, void* key, void*& payloadOut)
{
    Block** cur = s.m_sectors.m_data;
    Block* b = *cur;
    Entry* e = b->getBegin(); Entry* end = b->getEnd();
    cur++;
    for (;;) {
        do {
            void* payload;
            switch (e->m_type) {
            case 2: case 3: case 6: payload = e + 1; goto check;
            case 4: case 5: payload = e + 2;
            check: if (e->m_key == key) { payloadOut = payload; return e; }
            case 0: e = next(e); break;
            case 1: return 0;
            }
        } while (e < end);
        b = *cur; cur++; e = b->getBegin(); end = b->getEnd();
    }
}
