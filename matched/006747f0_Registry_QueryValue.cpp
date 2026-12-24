// STATUS: MATCH
// DOES: [Data] Reads a text from the Windows registry.
// NAME: RegistryKey::ReadString
typedef unsigned long DWORD;
typedef long LONG;
typedef struct HKEY__* HKEY;
extern "C" __declspec(dllimport) LONG __stdcall RegQueryValueExA(HKEY, const char*, DWORD*, DWORD*, unsigned char*, DWORD*);

struct RegValue {
    HKEY m_key;
    LONG m_err;
    int m_open;
    char* m_buf;
    DWORD m_size;
    int m_pad;
    char m_empty[4];
    void EnsureCapacity(DWORD n);
    const char* Query(const char* name);
};

// FUNCTION: 006747f0
const char* RegValue::Query(const char* name)
{
    DWORD type = 1;
    DWORD size = m_size;
    if (m_open) {
        m_err = RegQueryValueExA(m_key, name, 0, &type, (unsigned char*)m_buf, &size);
        if ((m_err == 0 && m_buf == 0) || m_err == 0xea) {
            EnsureCapacity(size);
            m_err = RegQueryValueExA(m_key, name, 0, &type, (unsigned char*)m_buf, &size);
        }
        if (m_err != 0)
            return m_empty;
        if (type != 1 && type != 2)
            m_err = 0x57;
    }
    if (m_err == 0 && size != 0)
        return m_buf;
    return m_empty;
}
