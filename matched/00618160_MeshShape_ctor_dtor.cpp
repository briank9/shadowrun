// STATUS: MATCH
// DOES: [Physics] Finishes a mesh shape that was loaded from a file: sets its vtables in place.
#include <new>
struct FinishFlag { int finishing; FinishFlag(int n) : finishing(n) {} };
struct Primary {
    virtual ~Primary();
    char pad[12];
};
struct Secondary {
    virtual void Query() = 0;
};
struct Shape : Primary, Secondary {
    Shape(FinishFlag);
};
struct MeshShape : Shape {
    MeshShape(FinishFlag f) : Shape(f) {}
    virtual void Query();
};

// FUNCTION: 00618160
void FinishMeshShape(void* p) {
    new (p) MeshShape(FinishFlag(1));
}
