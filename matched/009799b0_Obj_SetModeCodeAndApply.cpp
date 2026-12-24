// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Camera] Starts another kind of camera movement of a shot over time.
// NAME: sr::CameraShot::StartMoveMode5
struct Interpolation {
    void Init(void*, void*, float, int);
    void Update();
};
struct Object {
    unsigned reserved, mode;
    char padding[0x2c];
    char bounds[0x60];
    Interpolation interpolation;
    void SetModeCodeAndApply(void*, float, int);
};

// FUNCTION: 009799b0
void Object::SetModeCodeAndApply(void* data, float value, int input) {
    mode = 5;
    int code;
    switch (input) {
    case 4: code = 1; break;
    case 1: code = 13; break;
    case 2: code = 2; break;
    case 3: code = 5; break;
    default: code = 0; break;
    }
    interpolation.Init(bounds, data, value, code);
    interpolation.Update();
}
