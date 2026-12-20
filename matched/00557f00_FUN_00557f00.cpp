// STATUS: 31.0% (improved from 21.1% placeholder; unsigned copyCount emits je/jne loop)
// FLAGS: /O2 /Gy
// FUNCTION: 00557f00
extern "C" {
    void* __cdecl Mem_Alloc(int size, void* heap);
    void __stdcall Mem_Free(void* ptr, void* heap);
}
extern int DAT_011e86e0;
extern void* DAT_011e86d8;
struct ByteArr_557F {
    int m_size; int m_maxSize; unsigned char* m_data; int m_cap;
    void __thiscall setSize(int n);
};
void __thiscall ByteArr_557F::setSize(int n) {
    if (n > m_maxSize) m_maxSize = n;
    if (n > m_cap) {
        int oldSize = m_size;
        int newCap = m_maxSize;
        if (newCap != m_cap) {
            if (newCap > 0) {
                unsigned char* newBuf = (unsigned char*)Mem_Alloc(newCap, &DAT_011e86e0);
                if (m_data) {
                    unsigned int copyCount = (oldSize < m_cap) ? oldSize : m_cap;
                    while (copyCount) {
                        copyCount--;
                        newBuf[copyCount] = m_data[copyCount];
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
