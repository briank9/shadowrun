// STATUS: MATCH
// DOES: [Camera] Moves the camera of a shot to a point over time.
// NAME: sr::CameraShot::MoveTo
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

struct Vector { float x, y, z; };
struct Interpolator {
    char pad[0x194 - 0x4c];
    void init(Vector*, void*, float, int);
    void update_00bc8190();
};
struct Object {
    int state;
    char pad[0x48];
    Interpolator interp;
    Vector value;
    void setMode(void*, float, int);
};

// FUNCTION: 009797b0
void Object::setMode(void* target, float time, volatile int mode)
{
    int selected = mode;
    state = 4;
    _ReadWriteBarrier();
    Vector start = { value.x, value.y, value.z };
    int code;
    switch (selected) {
    case 4: code = 1; break;
    case 1: code = 13; break;
    case 2: code = 2; break;
    case 3: code = 5; break;
    default: code = 0; break;
    }
    interp.init(&start, target, time, code);
    interp.update_00bc8190();
}
