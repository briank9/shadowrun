// STATUS: MATCH 100.0% (59/59 bytes) agent=g7
// NAME: RegistryKey::WriteInt
// DOES: [Files] Writes a 32-bit number into the registry key, if it is open; notes the error number and returns it.
// FUNCTION: 0x006742c0
extern "C" __declspec(dllimport) long __stdcall RegSetValueExA(
    void* hKey, const char* lpValueName, unsigned long Reserved,
    unsigned long dwType, const unsigned char* lpData, unsigned long cbData);
struct RegKey_6742c0 {
    void* m_hKey;
    long m_lastError;
    int m_open;
    int m_c;
    int m_10;
    int m_dirty;
    long SetDword(const char* name, int val);
};
long RegKey_6742c0::SetDword(const char* name, int val) {
    if (m_open) {
        m_lastError = RegSetValueExA(m_hKey, name, 0, 3, (const unsigned char*)&val, 4);
        if (m_lastError == 0) {
            m_dirty = 1;
        }
        return m_lastError;
    }
    return m_lastError;
}
