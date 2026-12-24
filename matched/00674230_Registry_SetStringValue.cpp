// STATUS: MATCH
// DOES: [Data] Writes a text into the Windows registry.
// NAME: RegistryKey::WriteString
typedef unsigned long DWORD;
typedef long LONG;
typedef struct HKEY__* HKEY;
extern "C" __declspec(dllimport) LONG __stdcall RegSetValueExA(HKEY, const char*, DWORD, DWORD, const unsigned char*, DWORD);
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char*);

struct RegValue {
    HKEY m_key;
    LONG m_err;
    int m_open;
    int p3, p4;
    int m_dirty;
    LONG SetString(const char* name, const char* value);
};

// FUNCTION: 00674230
LONG RegValue::SetString(const char* name, const char* value)
{
    if (m_open) {
        m_err = RegSetValueExA(m_key, name, 0, 1, (const unsigned char*)value, lstrlenA(value) + 1);
        if (m_err == 0) {
            m_dirty = 1;
            return 0;
        }
        return m_err;
    }
    return m_err;
}