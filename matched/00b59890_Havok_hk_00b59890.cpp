// FUNCTION: 0x00b59890
// FLAGS: /O2 /Gy /EHsc
extern float g_threshold;
struct Elem {
    char pad[0x30];
};
struct Obj {
    char pad[0x74];
    Elem* m_elems;
    int m_count;
    float CalcDist(void* p, Elem* e);
    int FindBest(void* p);
};

int Obj::FindBest(void* p) {
    float best = g_threshold;
    int bestIdx = -1;
    for (int i = 0; i < m_count; ++i) {
        float d = CalcDist(p, &m_elems[i]);
        if (d < best) {
            best = d;
            bestIdx = i;
        }
    }
    return bestIdx;
}
