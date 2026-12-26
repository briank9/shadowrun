// STATUS: MATCH (result is a plain local that stays unset for an empty table: it shares the dead x slot, which gives the load+store before each tail call)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the value of a curve at a given place: finds the piece between two points, follows its shape (straight, constant or curved) and scales the result.
// NAME: Wwise::ConversionTable_Convert

struct Key {
    float x;
    float y;
    int interp;
};

struct MathHelper {
    float EvalEasing(float t, float y0, float y1, int interp); // 0x9a65f0
    float EvalInterp1(float v);                                // 0x9a68f0
    float EvalInterp2(float v);                                // 0x9a6900
};

extern MathHelper g_math; // 0x195ae98

struct Curve {
    Key* m_keys;         // +0x00
    unsigned int m_count;// +0x04
    int m_scaleMode;     // +0x08

    float Curve_EvaluateKeyedFloat(float x);
};

// FUNCTION: 00993a10
float Curve::Curve_EvaluateKeyedFloat(float x) {
    float r;
    if (m_keys != 0 && m_count != 0) {
        if (m_count == 1) {
            r = m_keys[0].y;
        } else {
            for (unsigned int i = 0; i < m_count; ++i) {
                if (x <= m_keys[i].x) {
                    r = m_keys[i].y;
                    break;
                }
                if (i < m_count - 1 && x < m_keys[i + 1].x) {
                    Key* k = &m_keys[i];
                    if (k->interp == 4) {
                        float y0 = k->y;
                        float x0 = k->x;
                        r = ((x - x0) / (k[1].x - x0)) * (k[1].y - y0) + y0;
                    } else if (k->interp == 9) {
                        r = k->y;
                    } else {
                        r = g_math.EvalEasing((x - k->x) / (k[1].x - k->x), k->y, k[1].y, m_keys[i].interp);
                    }
                    break;
                }
                if (i == m_count - 1) {
                    r = m_keys[i].y;
                    break;
                }
            }
        }
    }
    switch (m_scaleMode) {
    case 1: r = g_math.EvalInterp1(r); break;
    case 2: r = g_math.EvalInterp2(r); break;
    }
    return r;
}
