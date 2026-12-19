// FUNCTION: 0x00b59e30
// 00b59e30  Havok::hk_00b59e30
// FLAGS: /O2 /Gy /EHsc /MD

struct Obj {
    char pad_00[0x80];
    int* m_data;
    int m_size;

    void remove(int val);
};

void Obj::remove(int val)
{
    int idx;
    for (idx = 0; idx < m_size; ++idx) {
        if (m_data[idx] == val) {
            break;
        }
    }
    if (idx == m_size) {
        idx = -1;
    }
    m_size--;
    m_data[idx] = m_data[m_size];
}
