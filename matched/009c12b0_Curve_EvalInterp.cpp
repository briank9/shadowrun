// STATUS: 82.8% (fild/fsubr vs fld/fsub order)
// Wwise::Curve_EvalInterp
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Curve {
    int f0;
    float* table;
    int f8;
    bool interp;
    unsigned char pad[3];
    int f10;
    float minVal;
    int f18;
    float step;

    float Eval(float x);
};

// FUNCTION: 009c12b0
float Curve::Eval(float x) {
    float pos = (x - minVal) / step;
    int idx = (int)pos;
    float v = table[idx];
    if (interp) {
        v += (pos - (float)idx) * (table[idx + 1] - v);
    }
    return v;
}
