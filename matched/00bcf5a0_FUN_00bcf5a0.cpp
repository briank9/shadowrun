// STATUS: MATCH
// DOES: [Image] Sets an entry of a table of floats by its number, when it exists.
// NAME: FloatGrid_SetAt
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
