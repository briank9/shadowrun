// STATUS: MATCH
// FUNCTION: 0x009b6970
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes two numbers and a place on to the 3D position settings of a sound object, probably for a point of a movement path; does nothing without such settings.
// NAME: Wwise::Node_SetPathPoint

namespace Wwise {

struct Vec3 {
    int x;
    int y;
    int z;
};

struct ChildObj {
    void Method(int a1, int a2, Vec3 v, int a4);
};

struct ParentObj {
    char pad[0x7c];
    ChildObj* child;

    void Wwise_FUN_009b6970(int a1, int a2, Vec3 v, int a4);
};

void ParentObj::Wwise_FUN_009b6970(int a1, int a2, Vec3 v, int a4) {
    if (child != 0) {
        child->Method(a1, a2, v, a4);
    }
}

}
