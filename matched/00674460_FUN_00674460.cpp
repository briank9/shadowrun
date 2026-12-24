// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Data] Goes to the next value while listing a registry key.
// NAME: RegistryKey::NextValue
extern "C" __declspec(dllimport) long __stdcall RegEnumValueW(
    void* hKey, unsigned long dwIndex, void* lpValueName, unsigned long* lpcchValueName,
    unsigned long* lpReserved, unsigned long* lpType, void* lpData, unsigned long* lpcbData);

struct RegKey {
    void* hKey;
};

struct RegEnum {
    RegKey* m_key;
    unsigned long m_index;
    unsigned long m_count;
    void* m_valueName;
    void* m_data;
    unsigned long m_type;
    unsigned long m_cbData;
    unsigned long m_cchName;
    unsigned long m_cbDataInit;
    long m_status;
    long Next();
};

// FUNCTION: 00674460
long RegEnum::Next() {
    if (m_status != 0)
        return m_status;
    if (m_count == m_index)
        return 0x103;
    unsigned long cch = m_cchName;
    m_cbData = m_cbDataInit;
    void* h = m_key->hKey;
    m_status = RegEnumValueW(h, m_index, m_valueName, &cch, 0, &m_type, m_data, &m_cbData);
    m_index++;
    return m_status;
}
