// STATUS: MATCH
// DOES: [Camera] Creates a camera path.
// NAME: sr::CameraPath::CameraPath
namespace sr {
struct CameraPath;
struct CameraApplyCallback {
    virtual void Apply();
    CameraPath* owner;
    CameraApplyCallback(CameraPath* path) : owner(path) {}
};
struct Base {
    Base(int);
    virtual void vf00();
    char pad[0xc];
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
struct Vec {
    int count, reserved;
    void* data;
    int capacity;
    Vec() : count(0), reserved(0), data(0), capacity(0) {}
};
struct CameraPath : Base {
    Pair fields;
    void* buffer;
    void* owned;
    Vec elements, buffers;
    unsigned ref0, ref1;
    CameraApplyCallback callback;
    virtual void vf00();
    CameraPath(int arg);
    // The callback stores the pointer and only uses it after construction.
    CameraPath* callbackOwner() { return this; }
};

// FUNCTION: 008b3710
CameraPath::CameraPath(int arg)
    : Base(arg), ref0(0), ref1(0), callback(callbackOwner()) {
    buffer = 0;
    owned = 0;
}
}
