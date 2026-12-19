// STATUS: pending
// FUNCTION: 00bdadf0
struct Table {
    int* m_data;
};
struct UnionFind {
    Table* m_table;
    int find(int idx);
};
int UnionFind::find(int idx) {
    int root = idx;
    int* d = m_table->m_data;
    for (int next = d[root]; next >= 0; next = d[root]) {
        root = next;
    }
    int cur = idx;
    while (m_table->m_data[cur] >= 0) {
        int next = m_table->m_data[cur];
        m_table->m_data[cur] = root;
        cur = next;
    }
    return root;
}
