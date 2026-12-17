// STATUS: MATCH
struct Ar {
    int* m_data;        // +0
    int pad_4;
    int m_off;          // +8
    void Set(int i, int v);
};

// FUNCTION: 00b49490
void Ar::Set(int i, int v) { m_data[m_off + i + 1] = v; }
