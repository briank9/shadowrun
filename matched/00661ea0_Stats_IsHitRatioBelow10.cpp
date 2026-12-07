// STATUS: 21.4% fcompi (P6 compare in original) not reproduced: we emit fcomp+fnstsw; /G6 did not change it
// FLAGS: /O2 /Gy /EHsc
struct HitStats
{
    int pad_0;
    int m_4;
    int m_8;
    int m_c;

    float ComputeHitRatio(int v);
    bool IsHitRatioBelow10();
};

// FUNCTION: 00661ea0
bool HitStats::IsHitRatioBelow10()
{
    bool r = false;
    if (m_c != 0) {
        float f = ComputeHitRatio(m_4 + 16000);
        if (f <= 0.1)
            r = true;
    }
    return r;
}
