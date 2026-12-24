// STATUS: MATCH
// DOES: [Data] Reads a number from the Windows registry; returns a default value when it is missing.
// NAME: RegistryKey::ReadDword
// FUNCTION: 00674720
extern "C" __declspec(dllimport) int __stdcall RegQueryValueExA(
    void* hKey,
    const char* lpValueName,
    unsigned long* lpReserved,
    unsigned long* lpType,
    unsigned char* lpData,
    unsigned long* lpcbData);
extern "C" __declspec(dllimport) int __cdecl atoi(const char* s);

struct RegKey {
    void* m_hkey;
    int m_err;
    int m_opened;
    unsigned char* m_buf;
    unsigned long m_cap;

    void resize(unsigned long sz);
    unsigned int queryUInt(const char* name, unsigned int defVal);
};

unsigned int RegKey::queryUInt(const char* name, unsigned int defVal) {
    unsigned int val = 0;
    unsigned long type = 3;
    unsigned long size = m_cap;
    if (m_opened != 0) {
        int err = RegQueryValueExA(m_hkey, name, 0, &type, m_buf, &size);
        m_err = err;
        if ((err == 0 && m_buf == 0) || err == 0xea) {
            resize(size);
            m_err = RegQueryValueExA(m_hkey, name, 0, &type, m_buf, &size);
        }
        if (m_err == 0) {
            switch (type) {
            case 1: {
                int v = atoi((const char*)m_buf);
                val = (v < 0) ? 0 : (unsigned int)v;
                break;
            }
            case 3:
            case 4:
                val = *(unsigned int*)m_buf;
                break;
            }
        }
    }
    if (m_err != 0) {
        return defVal;
    }
    return val;
}
