// STATUS: MATCH
// DOES: [Objects] Destroys the settings of any object that can be seen and touched.
// NAME: sr::Object::Model::~Model
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
namespace Havok {
struct CollidableModel {
    char pad[0xd0];
    virtual ~CollidableModel();
};
}
namespace sr {
struct Buffer {
    void* p;
    ~Buffer() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct ObjectModel : Havok::CollidableModel {
    Buffer a;
    char pad1[0x38];
    Buffer b;
    char pad2[0x14];
    Buffer c;
    virtual ~ObjectModel();
};

// FUNCTION: 007f45c0
ObjectModel::~ObjectModel() {
}
}
