// STATUS: MATCH
// DOES: [Core] Begins an enumeration of the subkeys of an open registry key: gets their number and longest name and allocates the name buffer; keeps the error code (8 when out of memory).
// FUNCTION: 00674690
struct HKEY__; typedef HKEY__* HKEY;
extern "C" __declspec(dllimport) long __stdcall RegQueryInfoKeyA(HKEY key, char* cls, unsigned long* clsLen, unsigned long* reserved, unsigned long* subKeys, unsigned long* maxSubKeyLen,
    unsigned long* maxClassLen, unsigned long* values, unsigned long* maxValueNameLen, unsigned long* maxValueLen, unsigned long* secLen, void* lastWrite);
void* __cdecl operator new[](unsigned int size); // 0x440f00
struct RegKey { HKEY m_key; long m_error; };
struct RegSubkeyIterator {
    RegKey* m_owner; unsigned long m_index; unsigned long m_count; char* m_name; unsigned long m_maxLen; long m_error;
    RegSubkeyIterator(RegKey* owner);
};
RegSubkeyIterator::RegSubkeyIterator(RegKey* owner) : m_owner(owner), m_index(0), m_name(0) {
    m_error = owner->m_error;
    if (!m_error) {
        HKEY key = owner->m_key;
        m_error = RegQueryInfoKeyA(key, 0, 0, 0, &m_count, &m_maxLen, 0, 0, 0, 0, 0, 0);
    }
    if (m_error == 0 && m_count != 0) {
        m_maxLen++;
        m_name = new char[m_maxLen];
        if (m_name == 0) m_error = 8; // ERROR_NOT_ENOUGH_MEMORY
    }
}
