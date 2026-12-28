// STATUS: MATCH
// DOES: [Core] Sets all input values of a controller to 0 and calls its function 1C.
// NAME: PC_InputController_ClearValues
// FUNCTION: 00bcd920
struct KeyboardMouseInputController {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vf1C();
    int f4;
    int f8;
    float* arr;
    int count;
    void vf01();
};
void KeyboardMouseInputController::vf01() {
    for (int i = 0; i < count; i++) {
        arr[i] = 0.0f;
    }
    vf1C();
}
