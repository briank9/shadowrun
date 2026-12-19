// STATUS: 0.0% initial candidate
// FLAGS: /O2 /Gy
struct VecP {
    unsigned char m_pad[0x44];
    void** m_begin;
    void** m_end;
    void* back();
};
// FUNCTION: 00734740
void* VecP::back() {
    if (m_begin == 0 || (m_end - m_begin) == 0) {
        return 0;
    }
    return m_begin[(m_end - m_begin) - 1];
}
