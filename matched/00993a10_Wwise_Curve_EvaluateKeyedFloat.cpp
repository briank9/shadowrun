// STATUS: 68.5% EvalEasing reg order ecx/edx swap and tail-call switch layout (276B vs 295B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
    if (m_keys != 0 && m_count != 0) {
        if (m_count == 1) {
            x = m_keys[0].y;
        } else {
            for (unsigned int i = 0; i < m_count; ++i) {
                if (x <= m_keys[i].x) {
                    x = m_keys[i].y;
                    break;
                }
                if (i < m_count - 1 && x < m_keys[i + 1].x) {
                    Key* k = &m_keys[i];
                    if (k->interp == 4) {
                        float y0 = k->y;
                        float x0 = k->x;
                        x = ((x - x0) / (k[1].x - x0)) * (k[1].y - y0) + y0;
                    } else if (k->interp == 9) {
                        x = k->y;
                    } else {
                        x = g_math.EvalEasing((x - k->x) / (k[1].x - k->x), k->y, k[1].y, k->interp);
                    }
                    break;
                }
                if (i == m_count - 1) {
                    x = m_keys[i].y;
                    break;
                }
            }
        }
    }
    switch (m_scaleMode) {
    case 1:
        return g_math.EvalInterp1(x);
    case 2:
        return g_math.EvalInterp2(x);
    default:
        return x;
    }
}
