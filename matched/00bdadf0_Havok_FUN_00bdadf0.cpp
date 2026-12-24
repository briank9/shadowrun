// STATUS: MATCH
// DOES: [Data] Finds the root of an entry in a union-find table, and makes all entries on the way point to that root.
// FLAGS: /O2 /Gy
struct Arr { int* m_data; int m_size; __forceinline int& operator[](int i) { return m_data[i]; } };
struct UnionFind { Arr* m_table; __forceinline int& at(int i) { return (*m_table)[i]; } int compress(int idx); };
// FUNCTION: 00bdadf0
int UnionFind::compress(int idx)
{
    int root = idx;
    while (at(root) >= 0) root = at(root);
    while (at(idx) >= 0) {
        int next = at(idx);
        at(idx) = root;
        idx = next;
    }
    return idx;
}
