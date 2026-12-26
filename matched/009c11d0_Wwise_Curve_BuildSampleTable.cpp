// STATUS: MATCH (cl 13.10 + inverted if (m_table) branch)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out a table of equally spaced values of a mathematical function, for quick look-up.
// NAME: Wwise::CurveTable_Fill
// FUNCTION: 0x009c11d0

namespace AK {
    namespace MemoryMgr {
        void* Malloc(int pool, unsigned int sz);
    }
}
extern int g_poolId;

struct Curve {
    int pad0;
    float* m_table;
    float (*m_fn)(double);
    int pad1;
    float m_max;
    float m_min;
    unsigned int m_count;
    float m_step;

    int Curve_BuildSampleTable();
};

int Curve::Curve_BuildSampleTable() {
    double step = (m_max - m_min) / (double)(m_count - 1);
    m_step = (float)step;
    m_table = (float*)AK::MemoryMgr::Malloc(g_poolId, m_count * 4);
    if (m_table) {
        for (unsigned int i = 0; i < m_count; ++i) {
            m_table[i] = m_fn((double)i * step + m_min);
        }
        return 1;
    }
    return 2;
}
