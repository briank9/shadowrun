// STATUS: MATCH (hkBool members; the record helper takes a hkBool by value)
// FLAGS: /O2 /Gy
// DOES: [Physics] Handles a triangle found in a Mopp tree: notes each number once and, when one is wanted, only that one.
// NAME: hkMoppKDopGeometries_addTerminal
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } hkBool& operator=(bool e) { m_bool = (char)e; return *this; } operator bool() const { return m_bool != 0; } };
void hkArrayUtil_reserveMore(void* self, int n);
struct hkArray {
    int* m_data; int m_size; unsigned m_cap;
    int getSize() const { return m_size; }
    int indexOf(const int& t) const { for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i; return -1; }
    void pushBack(const int& v) { if (m_size == (int)(m_cap & 0x3fffffff)) hkArrayUtil_reserveMore(this, 4); m_data[m_size] = v; m_size++; }
};
struct State { unsigned d[0x1a]; };
struct Rec : State { int key; hkBool flag; hkBool isKey; };
struct Owner {
    char pad0[0x34];
    hkArray m_keys;         // +0x34
    Rec* m_cur;             // +0x40
    State m_state;          // +0x44
    hkBool m_flag;            // +0xac
    char pad_ad[3];
    hkBool m_hit;             // +0xb0
    char pad_b1[7];
    hkBool m_filter;          // +0xb8
    char pad_b9[3];
    int m_filterId;         // +0xbc
    hkBool m_changed;         // +0xc0
    void add(hkBool isKey, int key) { Rec* r = m_cur; r->isKey = isKey; if (isKey) r->key = key; r->flag = m_flag; *(State*)r = m_state; m_cur++; }
    void addTerminal(int id, const unsigned* properties);
};
// FUNCTION: 00b35310
void Owner::addTerminal(int id, const unsigned* properties)
{
    if (m_keys.indexOf(id) == -1) {
        bool match = (m_filter && id == m_filterId);
        if (!m_filter || match) {
            add(true, id);
            m_hit = m_hit || match;
        }
        m_keys.pushBack(id);
    }
    if (m_hit) m_changed = true;
}
