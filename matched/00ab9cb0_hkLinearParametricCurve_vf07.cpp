// STATUS: 29.5% x87 curve eval branch/spill diff
// FLAGS: /O2 /Gy /EHsc
extern "C" int __cdecl hk_floor_i(float x);
struct Curve {
    char pad0[0x24];
    int m_size;
    int pad28;
    float* m_vals;
    float __thiscall eval(float x);
};
// FUNCTION: 00ab9cb0
float __thiscall Curve::eval(float x) {
    int idx = hk_floor_i(x);
    int last = m_size - 1;
    float slope;
    if (idx < last) {
        if (idx < 0) {
            idx = 0;
        }
        slope = m_vals[idx + 1] - m_vals[idx];
    } else {
        slope = m_vals[last] - m_vals[last - 1];
        idx = last;
    }
    return (x - (float)idx) * slope + m_vals[idx];
}
