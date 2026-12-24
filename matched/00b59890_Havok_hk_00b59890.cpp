// STATUS: MATCH
// DOES: [Physics] Returns the index of the element with the smallest calculated distance, if that is below 0.1, otherwise -1.
// FILLER: The dead "if (0) Ext(&bestIdx)" makes no code: it only keeps bestIdx in memory.
// FLAGS: /O2 /Gy
void Ext(int*);
struct Elem { char pad[0x30]; };
struct V4 { float x, y, z, w; };
struct Obj { char pad[0x74]; Elem* m_elems; int m_count; float CalcDist(void* p, Elem& e); int FindBest(void* p);
};
// FUNCTION: 00b59890
int Obj::FindBest(void* p)
{
    float best = 0.1f;
    int bestIdx = -1;
    if (0) Ext(&bestIdx);
    for (int i = 0; i < m_count; i++) {
        float d = CalcDist(p, m_elems[i]);
        if (d < best) {
            best = d;
            bestIdx = i;
        }
    }
    return bestIdx;
}
