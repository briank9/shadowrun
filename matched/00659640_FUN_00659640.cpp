// STATUS: MATCH (rescored Dec 28 by current check.py; old note: 0.0% (scratch: pair ctor, second dword zero))
// DOES: [Core] Creates a pair of a given number and zero.
// NAME: NumberPair_Construct_00659640
struct PairZ {
    int f_0;
    int f_4;
    PairZ(int v);
};

// FUNCTION: 00659640
PairZ::PairZ(int v) : f_0(v), f_4(0) {}
