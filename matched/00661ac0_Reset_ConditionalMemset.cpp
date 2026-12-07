// STATUS: MATCH
void* w_memset(void* dst, int val, unsigned int n);

struct ResetBlock
{
    char m_flag;
    char m_flag1;
    char pad_2[10];
    int m_c;
    char m_buf[0xc80];

    void Reset();
};

// FUNCTION: 00661ac0
void ResetBlock::Reset()
{
    if (m_flag != 0) {
        w_memset(m_buf, 0, 0xc80);
        m_c = 0;
        m_flag1 = 1;
    }
}
