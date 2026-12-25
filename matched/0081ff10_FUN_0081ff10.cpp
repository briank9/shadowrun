// STATUS: MATCH
// DOES: [Math] Returns the point that means no place: the largest float in all three axes.
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float k_f0;
// FUNCTION: 0081ff10
void __stdcall F_81ff10(V3* out, int a, int b, int c, int d) {
    static V3 v(k_f0, k_f0, k_f0);
    *out = v;
}
