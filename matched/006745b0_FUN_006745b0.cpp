// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Data] Asks an open registry key for its longest value name and value data and allocates one buffer for each.
// FUNCTION: 006745b0

extern "C" void* __cdecl Alloc674(unsigned int size);
extern "C" __declspec(dllimport) unsigned long __stdcall RegApi674(
    void* a, int b, int c, int d, int e, int f, int g,
    void** h, unsigned long* i, unsigned long* j, int k, int l);

struct Param674 {
    void* hKey;
    unsigned long err;
};

struct Obj674 {
    Param674* m_param;      // 0x00
    unsigned long m_f04;    // 0x04
    void* m_hSubKey;        // 0x08
    void* m_buf1;           // 0x0c
    void* m_buf2;           // 0x10
    unsigned long m_pad14;  // 0x14
    unsigned long m_pad18;  // 0x18
    unsigned long m_len1;   // 0x1c
    unsigned long m_len2;   // 0x20
    unsigned long m_err;    // 0x24

    Obj674(Param674* p);
};

Obj674::Obj674(Param674* p)
{
    m_param = p;
    m_f04 = 0;
    m_buf1 = 0;
    m_buf2 = 0;
    m_err = m_param->err;
    if (m_err == 0) {
        void* h = m_param->hKey;
        m_err = RegApi674(h, 0, 0, 0, 0, 0, 0, &m_hSubKey, &m_len1, &m_len2, 0, 0);
    }
    if (m_err == 0 && m_hSubKey != 0) {
        m_len1 += 1;
        m_len2 += 1;
        m_buf1 = Alloc674(m_len1);
        if (m_buf1 == 0) {
            m_err = 8;
        } else if (m_len2 != 0) {
            m_buf2 = Alloc674(m_len2);
            if (m_buf2 == 0) {
                m_err = 8;
            }
        }
    }
}
