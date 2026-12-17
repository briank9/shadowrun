// STATUS: MATCH
// thiscall store: if (data && 0 <= i < rows*cols) data[i] = v
struct G {
    float* data;
    int rows;
    int cols;
    void Set(int i, float v);
};
// FUNCTION: 00bcf5a0
void G::Set(int i, float v) {
    if (data != 0 && i >= 0 && i < rows * cols) data[i] = v;
}
