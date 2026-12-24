// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Camera] Moves the camera of a shot to a point over time, with a chosen way of speeding up and slowing down.
// NAME: sr::CameraShot::MoveToEased
struct Interpolation {
    void Init(void*, void*, float, int);
    void Update();
};
struct Object {
    unsigned reserved, mode;
    char padding[0x2c];
    char bounds[0x60];
    Interpolation interpolation;
    void MapInputTypeToCode(void*, float, int);
};

// FUNCTION: 00979930
void Object::MapInputTypeToCode(void* data, float value, int input) {
    mode = 4;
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
