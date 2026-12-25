// STATUS: MATCH
// DOES: [Physics] Returns the vtable of a mesh shape that keeps its own data, by creating one on the stack.
#include <new>
struct FinishFlag { int finishing; FinishFlag(int f) : finishing(f) {} };
struct hkStorageMeshShape {
    char pad[0x6c];
    hkStorageMeshShape(FinishFlag);
    virtual ~hkStorageMeshShape();
};
struct MeshShape : hkStorageMeshShape {
    int extra[3];
    MeshShape(FinishFlag f) : hkStorageMeshShape(f) {}
    virtual ~MeshShape();
};

// FUNCTION: 006181d0
void* GetMeshShapeVtable() {
    __declspec(align(16)) char storage[sizeof(MeshShape)];
    new (storage) MeshShape(0);
    return *(void**)storage;
}
