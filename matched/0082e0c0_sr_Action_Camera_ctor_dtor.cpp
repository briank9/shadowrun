// STATUS: MATCH
// DOES: [Camera] Creates the mission script action for the camera with its standard values.
// NAME: sr::Action_Camera::Action_Camera
struct StrDesc;
extern StrDesc g_cameraStr;

struct Vec2 { int x, y; Vec2() : x(0), y(0) {} };
extern Vec2 g_defaultVec2;

struct WStr {
    void* p;
    WStr() : p(0) {}
    ~WStr();
    void Assign(StrDesc* d);
};

struct Obj60 {
    Obj60();
    ~Obj60();
    int pad[0x2c / 4];
};

namespace gaia {
struct Action {
    Action(int a);
    virtual ~Action();
    int pad[0x54 / 4];
};
}

namespace sr {
struct Action_Camera : gaia::Action {
    int f58;
    WStr name;
    Obj60 obj;
    float f8c;
    Vec2 v90;
    void* f98;
    bool b9c, b9d, b9e;
    float fa0;
    Action_Camera(int a);
    virtual ~Action_Camera();
};

// FUNCTION: 0082e0c0
Action_Camera::Action_Camera(int a) : gaia::Action(a)
{
    f58 = 0;
    name.Assign(&g_cameraStr);
    f8c = 0.0f;
    v90 = g_defaultVec2;
    b9c = false;
    b9d = false;
    b9e = false;
    f98 = 0;
    fa0 = 85.0f;
}
}
