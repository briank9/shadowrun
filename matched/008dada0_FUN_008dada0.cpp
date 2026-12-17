// STATUS: MATCH
struct FC {
    float v;
    int FUN_008dada0(const float* p) const;
};
// FUNCTION: 008dada0
int FC::FUN_008dada0(const float* p) const {
    if (v < *p) return 1;
    return 0;
}
