// STATUS: MATCH (inverted test: if (t <= 0) return true; return false)
// FUNCTION: 008b2d40
struct Acc { char pad_0[0x2c]; float f2c; bool Add(float a); };
bool Acc::Add(float a) {
    float t = (float)((double)a + (double)f2c);
    f2c = t;
    if (t <= 0.0f) return true;
    return false;
}
