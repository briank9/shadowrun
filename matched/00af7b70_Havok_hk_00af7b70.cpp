// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the memory used by each contact manager in a contact constraint stream to a statistics collector.
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
};
struct StatisticsCollector { virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void addChunk(const char* name, int id, const void* p); };
struct Entry { unsigned char m_type; unsigned char m_pad1[2]; unsigned char m_stride; unsigned int m_4; unsigned int m_8; void* m_contactMgr; };
struct Block { Entry m_e[32]; };                          // 0x200 bytes
struct EntryStream { int m_lastBlockSize; hkArray<Block*> m_blocks; };
static __forceinline Entry* next(Entry* e) { return (Entry*)((char*)e + e->m_stride); }
// FUNCTION: 00af7b70
void hk_00af7b70(const EntryStream& s, StatisticsCollector& collector)
{
    for (int i = 0; i < s.m_blocks.getSize();)
    {
        Block* b = s.m_blocks[i];
        i++;
        void* end = (i == s.m_blocks.getSize()) ? (void*)((char*)b + s.m_lastBlockSize) : (void*)(b + 1);
        for (Entry* e = (Entry*)b; (void*)e < end; e = next(e))
        {
            switch (e->m_type)
            {
            case 2: case 4: case 6: collector.addChunk("ContactMgr", 8, e->m_contactMgr); break;
            }
        }
    }
}
