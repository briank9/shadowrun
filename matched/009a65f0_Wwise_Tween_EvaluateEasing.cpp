// STATUS: MATCH (from twin 009a63d0)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out a value on the way from start to end with one of nine shapes: straight, logarithmic, sine and S curves (names of the shapes guessed).
// NAME: Wwise::Interpolation_Fade_009a65f0

typedef unsigned char u8;

struct CurveTable {
    float Evaluate(float x);
};

struct TweenEvaluator {
    u8 pad00[0x08];
    CurveTable* m_c08; // 0x08
    CurveTable* m_c0c; // 0x0c
    CurveTable* m_c10; // 0x10

    float Tween_EvaluateEasing(float t, float start, float end, int mode);
};

// FUNCTION: 009a65f0
float TweenEvaluator::Tween_EvaluateEasing(float t, float start, float end, int mode)
{
    float res = 0.0f;
    switch (mode)
    {
    case 4:
        res = t;
        break;
    case 6:
        res = m_c08->Evaluate(t);
        break;
    case 7:
        res = m_c0c->Evaluate(t);
        break;
    case 8:
        res = m_c10->Evaluate(t);
        break;
    case 2:
        res = 1.0f - m_c08->Evaluate(1.0f - t);
        break;
    case 1:
        res = 1.0f - m_c0c->Evaluate(1.0f - t);
        break;
    case 0:
        res = 1.0f - m_c10->Evaluate(1.0f - t);
        break;
    case 5:
        if (t < 0.5)
            res = m_c0c->Evaluate(t + t) * 0.5f;
        else
            { res = (1.0f - m_c0c->Evaluate(1.0f - ((t - 0.5f) + (t - 0.5f)))) * 0.5f; res += 0.5f; }
        break;
    case 3:
        if (t < 0.5)
            res = (1.0f - m_c0c->Evaluate(1.0f - (t + t))) * 0.5f;
        else
            { res = m_c0c->Evaluate((t - 0.5f) + (t - 0.5f)) * 0.5f; res += 0.5f; }
        break;
    }
    return (end - start) * res + start;
}
