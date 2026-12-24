// STATUS: MATCH
// DOES: [Data] Finds the next entry with the given name after a given earlier result, and returns its value (0 when there is none).
// FILLER: J_ returns its value unchanged and makes no code of its own: it only stops the compiler from moving loads.
// FLAGS: /O2 /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Entry { const char* name; int field04; void* value; int field0c; };
struct hkString { static int strCmp(const char*, const char*); };  // 0xa4de70
struct Table { Entry* m_data; int m_size; void* find(const char*, const void*); };
// FUNCTION: 00b49a80
void* Table::find(const char* name, const void* previous)
{
    int i = 0;
    while (J_(previous) && i < m_size) { // FILLER: see the header
        const Entry& e = m_data[i];
        ++i;
        if (e.value == previous) break;
    }
    for (int j = i; j < m_size; ++j) {
        if (!hkString::strCmp(name, J_(m_data[j].name))) return m_data[j].value; // FILLER: see the header
    }
    return 0;
}
