// STATUS: MATCH
// DOES: [Image] Returns an entry of a table of floats, or 0 outside of it.
// NAME: FloatGrid_Get
// 4-float grid lookup: column-major data[c*rows + r] inside bounds, else 0.0f
struct Grid {
    float* data;
    int rows;
    int cols;
    float At(int r, int c) const;
};

// FUNCTION: 00bcf560
float Grid::At(int r, int c) const {
    if (r >= 0 && c >= 0 && r < rows && c < cols && data != 0) {
        return data[c * rows + r];
    }
    return 0.0f;
}
