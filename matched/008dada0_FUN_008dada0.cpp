// STATUS: MATCH
// DOES: [Math] Returns whether the float of the object is less than the given one.
struct FC {
    float v;
    int FUN_008dada0(const float* p) const;
};
// FUNCTION: 008dada0
int FC::FUN_008dada0(const float* p) const {
    if (v < *p) return 1;
    return 0;
}
