// STATUS: MATCH
// DOES: [Camera] Destroys the camera of the game with its list of picture effects.
// NAME: sr::srMultipassCamera::~srMultipassCamera
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

namespace Elemental {
struct Camera {
    virtual ~Camera();
    char pad[0x44c];
};
}
namespace sr {
struct Pair {
    char contents[0x28];
    ~Pair();
};
struct LockedList {
    char head[0x10];
    char lock[0x18];
    void unlinkAndDelete();
    ~LockedList() {
        DeleteCriticalSection(lock);
        unlinkAndDelete();
    }
};
struct srMultipassCamera : Elemental::Camera {
    Pair pair;
    LockedList passes;
    virtual ~srMultipassCamera();
};
}

// FUNCTION: 0072a340
sr::srMultipassCamera::~srMultipassCamera() {
}
