// STATUS: PARTIAL (95.8%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b4980

struct Entry_009b4980 { int k1; int k2; int val; };
struct Map_009b4980 {
    int pad0;
    Entry_009b4980* m_pBegin;
    Entry_009b4980* m_pEnd;
    void Find(Entry_009b4980** out, int k1, int k2);
    int* Get(int k1, int k2);
};
int* Map_009b4980::Get(int k1, int k2) {
    Find((Entry_009b4980**)&k1, k1, k2);
    Entry_009b4980* it = (Entry_009b4980*)k1;
    if (it != m_pEnd)
        return &it->val;
    return 0;
}
