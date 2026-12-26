// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Counts the pieces of a mesh and their triangles: total, largest and average number.
// NAME: hkConvexPieceMeshShape_calcStreamStatistics
struct Stats {
    int sum;
    int count;
    float avg;
    int max;
};
struct Sub {
    char pad[8];
    int* values;
    char pad2[8];
    int* indices;
    int num;
    char pad3[8];
    int base;
};
struct Obj {
    char pad[0x18];
    Sub* m_sub;
    void accum(Stats* s);
};

// FUNCTION: 00a6a630
void Obj::accum(Stats* s) {
    s->sum += m_sub->base;
    s->count += m_sub->base;
    for (int i = 0; i < m_sub->num; ++i) {
        int idx = m_sub->indices[i];
        int v = m_sub->values[idx];
        s->sum += v;
        s->max = (s->max > v) ? s->max : v;
    }
    s->count += m_sub->num;
    s->avg = (float)s->sum / (float)s->count;
}
