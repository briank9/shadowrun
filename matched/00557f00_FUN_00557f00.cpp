// STATUS: 21.1% copy loop/regalloc differs
// FUNCTION: 00557f00
extern "C" {
    void* __cdecl Mem_Alloc(int size, void* heap);
    void __stdcall Mem_Free(void* ptr, void* heap);
}
extern int DAT_011e86e0;
extern void* DAT_011e86d8;

struct ByteArr_557F {
    int m_size;
    int m_maxSize;
    unsigned char* m_data;
    int m_cap;

    void __thiscall setSize(int n);
};

void __thiscall ByteArr_557F::setSize(int n) {
    if (n > m_maxSize) {
        m_maxSize = n;
    }
    if (n > m_cap) {
        int oldSize = m_size;
        int newCap = m_maxSize;
        if (newCap != m_cap) {
            if (newCap > 0) {
                unsigned char* newBuf = (unsigned char*)Mem_Alloc(newCap, &DAT_011e86e0);
                if (m_data) {
                    int copyCount = (oldSize < m_cap) ? oldSize : m_cap;
                    while (copyCount > 0) {
                        unsigned char c = m_data[copyCount - 1];
                        copyCount--;
                        newBuf[copyCount] = c;
                    }
                    Mem_Free(m_data, DAT_011e86d8);
                }
                m_data = newBuf;
                m_cap = newCap;
                m_size = n;
                return;
            }
            Mem_Free(m_data, DAT_011e86d8);
            m_data = 0;
            m_cap = newCap;
        }
    }
    m_size = n;
}
