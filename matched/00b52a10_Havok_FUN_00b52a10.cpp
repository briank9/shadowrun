// STATUS: 30.1% Havok sparse map insert loop diff
// FLAGS: /O2 /Gy
struct Map_b52a10 {
    void insert(void* k, void* v);
};

struct Src_b52a10 {
    int pad00[2];
    void** m_data;
    int pad0c;
    int m_lastIdx;
};

struct Owner_b52a10 {
    int pad00[2];
    Map_b52a10 m_map;
    void addAll(const Src_b52a10* s);
};

// FUNCTION: 00b52a10
void Owner_b52a10::addAll(const Src_b52a10* s) {
    int i = 0;
    while (i <= s->m_lastIdx && s->m_data[i] == 0) {
        ++i;
    }
    while (i <= s->m_lastIdx) {
        void* k = s->m_data[i];
        void* v = s->m_data[s->m_lastIdx + 1 + i];
        m_map.insert(k, v);
        int next = i + 1;
        while (next <= s->m_lastIdx && s->m_data[next] == 0) {
            ++next;
        }
        i = next;
    }
}
