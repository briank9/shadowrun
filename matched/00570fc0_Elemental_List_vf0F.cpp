// STATUS: 1.8%
// FUNCTION: 00570fc0
// FLAGS: /O2 /Gy /EHsc /MD

struct HandleEntry {
    void* ptr;
    unsigned int handle;
};

extern HandleEntry g_HandleTable[];

struct ElementalList {
    unsigned char m_pad[0xc0];
    unsigned int* m_handles;
    unsigned short m_count;

    void vf0F(void* target);
};

void ElementalList::vf0F(void* target)
{
    for (unsigned short i = 0; i < m_count; i++) {
        unsigned int h = m_handles[i];
        HandleEntry e = g_HandleTable[h & 0xffff];
        void* obj = (e.handle == h) ? e.ptr : 0;
        if (obj == target) {
            m_handles[i] = 0;
            *(unsigned int*)((char*)target + 0x10) = 0;
            return;
        }
    }
    *(unsigned int*)((char*)target + 0x10) = 0;
}
