// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Constructor of the device object of the menu drawing with its texture cache; no device yet.
// NAME: XuiRenderDevice_ctor
extern "C" void* __cdecl memset(void*, int, unsigned);
struct Object;
struct Guard {
    char pad[0x7c];
    Guard();
    void SetOwner(Object*);
};
struct Object {
    virtual void Init();
    int a, b, c;
    char region[0x38];
    int d;
    Guard guard;
    char data[0x130];
    int e;
    Object();
};

// FUNCTION: 00bab3f0
Object::Object() {
    a = 0;
    d = 0;
    b = 0;
    c = 0;
    memset(region, 0, sizeof region);
    guard.SetOwner(this);
    memset(data, 0, sizeof data);
    e = 0;
}
