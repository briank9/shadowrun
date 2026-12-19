// FUNCTION: 0062af40
// NAME: Havok::BadgerCharacterStateInAir::vf05
// SIZE: 1174
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct BadgerCharacterStateInAir {
    virtual void vf05(int ctx, float* input, float* output);
};

void BadgerCharacterStateInAir::vf05(int ctx, float* input, float* output) {
    (void)ctx;
    output[0] = input[0];
    output[1] = input[1];
    output[2] = input[2];
    output[3] = input[3];
}
