// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Notes a sound bank in the table of known banks.
// NAME: Adept::WSoundIO::AddBank

struct Node {
    unsigned int m_00;
    unsigned int m_04;
};

struct MapImpl {
    void** find(void** out, unsigned int key);
    void** insert(unsigned int key);
};

struct Container {
    char m_pad00[8];
    MapImpl m_map;
    void* m_end;

    void findOrInsert(unsigned int key, Node* val);
};

// FUNCTION: 004e4300
void Container::findOrInsert(unsigned int key, Node* val) {
    void* it;
    void** res = m_map.find(&it, key);
    if (*res == m_end) {
        void** inserted = m_map.insert(key);
        if (val) {
            *inserted = (void*)val->m_04;
        } else {
            *inserted = 0;
        }
    }
}
