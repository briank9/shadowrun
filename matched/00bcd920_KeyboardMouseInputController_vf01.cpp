// STATUS: MATCH
// DOES: [Core] Sets all input values of a controller to 0 and calls its function 1C.
// NAME: PC_InputController_ClearValues
struct InputBase {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    int pad_4[2];
    float* arr;
    int count;
};

namespace PC {
struct KeyboardMouseInputController : InputBase {
    void vf01();
};
}

// FUNCTION: 00bcd920
void PC::KeyboardMouseInputController::vf01() {
    for (int i = 0; i < count; i++) {
        arr[i] = 0.0f;
    }
    ((InputBase*)this)->s7();
}
