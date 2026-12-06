// STATUS: 93.8% else branch picks edx in the original (ours ecx)
void __stdcall BitReader_Fetch32(int);
void __stdcall BitWriter_Flush32(int);
struct ByStateFwd {
    char pad_00[4];
    int state4;
    void Forward(int unused, int a);
};

// FUNCTION: 0069f2a0
void ByStateFwd::Forward(int, int a) {
    if (state4 == 2) {
        BitReader_Fetch32(a);
        return;
    }
    BitWriter_Flush32(a);
}
