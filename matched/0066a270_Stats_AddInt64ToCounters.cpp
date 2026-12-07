// STATUS: MATCH
void Net_UpdateRollingRate();

struct Counters
{
    unsigned __int64 m_0;
    unsigned __int64 m_8;
    char pad_10[8];
    int m_18;
    char pad_1c[4];
    unsigned __int64 m_20;

    void AddInt64(int v);
};

// FUNCTION: 0066a270
void Counters::AddInt64(int v)
{
    Net_UpdateRollingRate();
    m_0 += 1;
    m_8 += (__int64)v;
    m_18 += 1;
    m_20 += (__int64)v;
}
