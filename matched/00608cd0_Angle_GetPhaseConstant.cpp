// STATUS: MATCH
struct Value {
    float x;
    Value(float x) : x(x) {}
    Value(const Value& v) : x(v.x) {}
};
struct Angle {
    int phase;
    Value Get();
};
// FUNCTION: 00608cd0
Value Angle::Get() {
    switch (phase) {
    case 0: return 1.04719758f;
    case 1: return 0.0f;
    case 2: return -1.04719758f;
    default: return 0.0f;
    }
}
