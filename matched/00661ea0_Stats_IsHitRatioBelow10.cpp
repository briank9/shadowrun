// STATUS: MATCH
// FUNCTION: 0x00661ea0
struct HitStats {
    int pad_0;
    int m_4;
    int m_8;
    unsigned int m_c;
    float ComputeHitRatio(int v);
    bool IsHitRatioBelow10();
};
bool HitStats::IsHitRatioBelow10() {
    bool r = false;
    if (m_c > 0) {
        r = (ComputeHitRatio(m_4 + 16000) <= (double)0.1f);
    }
    return r;
}
