// FUNCTION: 009b08c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct MapVal {
    unsigned char b0;
    unsigned char b1;
    unsigned char pad[2];
    int m_4;
    int m_8;
    int m_c;
};

struct Node {
    Node* pNext;
    int key;
    MapVal val;
};

struct Map {
    Node* pHead;

    MapVal* Exists(int key) {
        Node* n = pHead;
        while (n) {
            if (n->key == key)
                return &n->val;
            n = n->pNext;
        }
        return 0;
    }

    MapVal* Set(int key, MapVal val);
};

struct Container {
    unsigned char pad[0xe0];
    Map m_map;

    int SetValue(int key, int val);
};

int Container::SetValue(int key, int val) {
    MapVal* existing = m_map.Exists(key);
    if (existing) {
        existing->m_4 = val;
        return 1;
    }
    MapVal mv;
    mv.b1 = 0;
    mv.b0 = 0;
    mv.m_4 = val;
    mv.m_8 = 0;
    mv.m_c = 0;
    return m_map.Set(key, mv) ? 1 : 2;
}
