// STATUS: 0.0% (scratch: pair ctor, second dword zero)
struct PairZ {
    int f_0;
    int f_4;
    PairZ(int v);
};

// FUNCTION: 00659640
PairZ::PairZ(int v) : f_0(v), f_4(0) {}
