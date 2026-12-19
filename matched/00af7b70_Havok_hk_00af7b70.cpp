// STATUS: 2.6% 114/116B register allocation shift
// FLAGS: /O2 /Gy /EHsc
struct hkChunkList {
    int m_lastSize;     // 0x00
    char** m_chunks;    // 0x04
    int m_numChunks;    // 0x08
};

struct hkVisitor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void visit(const char* name, int size, void* ptr);
};

// FUNCTION: 00af7b70
void hkWalkChunks(hkChunkList* list, hkVisitor* visitor) {
    int i = 0;
    if (list->m_numChunks > 0) {
        do {
            char* p = list->m_chunks[i];
            i++;
            char* end = (i == list->m_numChunks) ? (p + list->m_lastSize) : (p + 0x200);
            for (; p < end; p += (unsigned char)p[3]) {
                switch (*p) {
                case 2:
                case 4:
                case 6:
                    visitor->visit("ContactMgr", 8, *(void**)(p + 0xc));
                    break;
                default:
                    break;
                }
            }
        } while (i < list->m_numChunks);
    }
}
