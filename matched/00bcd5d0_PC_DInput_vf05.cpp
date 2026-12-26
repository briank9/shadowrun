// STATUS: MATCH
// DOES: [Core] Returns the difference of two controller inputs, for example left minus right; the second one is the next input when none is given.
// NAME: PC_DInput_GetAxisDifference
struct DInput {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual float Axis(int, int, float, float);
    float Difference(int, int, int, float, float);
};

// FUNCTION: 00bcd5d0
float DInput::Difference(int device, int first, int second, float low, float high) {
    if (second == -1) second = first + 1;
    float value = Axis(device, first, low, high);
    return value - Axis(device, second, low, high);
}
