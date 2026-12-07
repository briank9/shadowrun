// STATUS: MATCH
void* w_memset(void* dst, int val, unsigned int n);

struct ClearBuf
{
    char m_flag;
    char pad_1[7];
    char m_flag8;
    char pad_9[3];
    int m_c;
    char m_buf[0xc8];

    void ClearIfInitialized();
};

// FUNCTION: 006624d0
void ClearBuf::ClearIfInitialized()
{
    if (m_flag != 0) {
        w_memset(m_buf, 0, 0xc8);
        m_c = 0;
        m_flag8 = 1;
    }
}
