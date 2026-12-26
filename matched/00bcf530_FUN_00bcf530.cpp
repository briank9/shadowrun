// STATUS: MATCH
// DOES: [Image] Returns 1 when a row and column lie inside a table of floats that has data.
// NAME: FloatGrid_Contains
// thiscall bool bounds check: 0 <= r < rows, 0 <= c < cols and data != 0
struct G {
    float* data;
    int rows;
    int cols;
    bool In(int r, int c) const;
};
// FUNCTION: 00bcf530
bool G::In(int r, int c) const {
    if (r >= 0 && c >= 0 && r < rows && c < cols && data != 0) return true;
    return false;
}
