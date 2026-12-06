// STATUS: MATCH
// CSRLogo::vf0E: stores 1 through both pointer arguments and returns 0 (thiscall virtual, this unused)
struct CSRLogo {
    virtual int vf0E(int* a, int* b);
};

// FUNCTION: 00427830
int CSRLogo::vf0E(int* a, int* b) {
    *a = 1;
    *b = 1;
    return 0;
}
