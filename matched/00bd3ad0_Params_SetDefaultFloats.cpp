// STATUS: MATCH
// DOES: [Animation] Constructor of the input for one step of the solver that puts the feet on the ground, with the usual gains.
// NAME: FootIkInput_ctor
struct Params {
    int pad_0[24];
    char b60;
    char pad_61[3];
    int f64;
    float f68;
    float f6c;
    float f70;
    float f74;
    float f78;
    Params();
};

// FUNCTION: 00bd3ad0 ??0Params@@QAE@XZ
Params::Params()
{
    { char& q = b60; q = 1; } f68 = 0.2f; f64 = 0; f6c = 1.0f; f70 = 1.0f; f74 = 1.0f; f78 = 1.0f;
}
