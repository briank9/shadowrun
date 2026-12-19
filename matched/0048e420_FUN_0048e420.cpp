// STATUS: 2.3%
// FUNCTION: 0x0048e420
// FLAGS: /O2 /Gy
struct Entry_48e420 {
    void* m_ptr;
    unsigned int m_id;
};
extern "C" Entry_48e420 g_table_48e420[];
struct Handle_48e420 {
    unsigned int m_id;
    void* resolve();
};
void* Handle_48e420::resolve() {
    if (m_id == 0) return 0;
    Entry_48e420 e = g_table_48e420[m_id & 0xffff];
    if (e.m_id != m_id) {
        m_id = 0;
        return 0;
    }
    return e.m_ptr;
}
