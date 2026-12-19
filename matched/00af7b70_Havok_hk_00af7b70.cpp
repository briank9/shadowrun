// FUNCTION: 00af7b70
// FLAGS: /O2 /Gy

struct Stream_af7b70 {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03(const char* name, int size, int val);
};

struct ChunkList_af7b70 {
    int m_lastSize;
    unsigned char** m_chunks;
    int m_numChunks;
};

static const char g_str_af7b70[] = "x";

void hk_00af7b70(ChunkList_af7b70* list, Stream_af7b70* stream) {
    int i = 0;
    while (i < list->m_numChunks) {
        unsigned char* p = list->m_chunks[i];
        i++;
        unsigned char* end = (i == list->m_numChunks) ? (p + list->m_lastSize) : (p + 0x200);
        while (p < end) {
            switch (p[0]) {
            case 2:
            case 4:
            case 6:
                stream->vf03(g_str_af7b70, 8, *(int*)(p + 0xc));
                break;
            default:
                break;
            }
            p += p[3];
        }
    }
}
