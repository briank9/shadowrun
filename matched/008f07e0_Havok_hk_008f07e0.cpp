// STATUS: MATCH
// DOES: [Core] Returns the strength of something over time: rises to 1, stays there and falls to 0; a curve at offset 0xd8 can change the slopes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Curve { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual float eval(float t); };   // +0x2c
struct Obj { char pad[0xd8]; Curve* m_curve; float evalRange(float x, float a, float b, float c); };
// FUNCTION: 008f07e0
float Obj::evalRange(float x, float a, float b, float c) {
    float r = 0.0f;
    if (x < a) { r = x / a; if (m_curve) r = m_curve->eval(r); }
    else if (x <= b) r = 1.0f;
    else if (x < c) { r = 1.0f - (x - b) / (c - b); if (m_curve) r = m_curve->eval(r); }
    return r;
}
