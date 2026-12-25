// STATUS: MATCH (align(16) Quat local)
// DOES: [Core] Creates an object in the world at a place and with a direction given as three angles, which are turned into a rotation first.
// FUNCTION: 008fa090
__declspec(align(16)) struct Quat {
    float x, y, z, w;
    Quat(const float* euler);
};
struct ParamError {
    void init(int a, int b, const Quat* q, int d);
    void create(int a, int b, const float* euler, int d);
};
void ParamError::create(int a, int b, const float* euler, int d) {
    Quat q(euler);
    init(a, b, &q, d);
}
