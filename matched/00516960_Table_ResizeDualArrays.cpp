// STATUS: MATCH
// DOES: [Animation] Builds the lists of all joints of a model.
// NAME: Adept::RootJointElement::BuildJointLists
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Mat3x4 {
    float m[12];
    Mat3x4& operator=(const Mat3x4&); // 0x514b80
    __forceinline void Set(const Mat3x4& other) {
        m[0] = other.m[0]; m[1] = other.m[1]; m[2] = other.m[2];
        m[3] = other.m[3]; m[4] = other.m[4]; m[5] = other.m[5];
        m[6] = other.m[6]; m[7] = other.m[7]; m[8] = other.m[8];
        m[9] = other.m[9]; m[10] = other.m[10]; m[11] = other.m[11];
    }
};

struct Bone {
    char pad[0x90];
    Mat3x4 worldMatrix, poseMatrix, previousMatrix;
    char pad120[0x184 - 0x120];
    int index;
    char pad188[0x1c0 - 0x188];
    Bone* parent;
    void CountNodes(unsigned char*, unsigned char*, unsigned char*); // 0x5182a0
    void BuildHierarchy(Array<Bone*>&, unsigned char*, Array<Mat3x4>&, Array<Mat3x4*>&); // 0x518fc0
};
struct Skeleton : Bone {
    char pad1C4[0x238 - 0x1c4];
    Array<Bone*> bones;
    Array<Mat3x4> indexedMatrices;
    Array<Mat3x4*> indexedTransforms;
    Array<Mat3x4> world, previous, pose;
    Array<int> parents;
    void ResizeDualArrays();
};

// FUNCTION: 00516960
void Skeleton::ResizeDualArrays()
{
    if (bones.capacity != 0) return;
    unsigned char count = 0;
    unsigned char items = 0;
    unsigned char indexed = 0;
    CountNodes(&count, &items, &indexed);

    bones.Resize(count);
    world.Resize(count);
    previous.Resize(count);
    pose.Resize(count);
    parents.Resize(count);

    // BuildHierarchy reuses the bone count as its traversal cursor.
    count = 0;
    indexedMatrices.Resize(indexed);
    indexedTransforms.Resize(indexed);
    BuildHierarchy(bones, &count, indexedMatrices, indexedTransforms);
    for (int i = 0; i < count; ++i) {
        world.data[i].Set(bones.data[i]->worldMatrix);
        previous.data[i].Set(bones.data[i]->previousMatrix);
        pose.data[i].Set(bones.data[i]->poseMatrix);
        Bone* parent = bones.data[i]->parent;
        if (parent)
            parents.data[i] = parent->index;
        else
            parents.data[i] = -1;
    }
}
