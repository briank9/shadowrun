// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Sets up a loaded ragdoll: its bodies, joints, friction and the mapping between the skeletons.
// NAME: Havok::RagDoll::Init
// Initializes ragdoll bodies, constraints and skeleton poses. The inlined
// allocation failure paths account for the std::bad_alloc label in the TSV.
// Real size 1903 bytes (TSV 1897).
#include <new>

struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                                      // 0x011e86e0
extern void* g_heap;                                               // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();     // 0x466680
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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

void __cdecl Buffer_ReallocWithCopy(void*, int, int);
template<class T> struct hkArray {
    T* data;
    int count;
    int capacity;
    hkArray() : data(0), count(0), capacity(0x80000000) {}
    int size() const { return count; }
    ~hkArray();
    int getCapacity() const { return capacity & 0x3fffffff; }
    void reserve(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int grow = (n < cap2) ? cap2 : n;
            Buffer_ReallocWithCopy(this, grow, sizeof(T));
        }
    }
    void setSize(int n) { reserve(n); count = n; }
};
struct Skeleton {
    char pad[0x10];
    int count;
};
struct Transform { float v[12]; };
// Inlined constructor also found at 006223f0.
struct Pose {
    Skeleton* skeleton;
    hkArray<Transform> local;
    hkArray<Transform> model;
    hkArray<unsigned char> flags;
    struct Flags {
        bool localInSync, modelInSync;
        Flags() : localInSync(false), modelInSync(false) {}
    } sync;
    static void* operator new(unsigned bytes) {
        void* p = Mem_AllocWithTlsHeap(bytes, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
    __forceinline Pose(Skeleton* s) : skeleton(s) {
        int count = skeleton->count;
        model.setSize(count);
        local.setSize(count);
        flags.setSize(count);
    }
    void Table_CopyAndMarkDirty();
    void Anim_CopyBoneSet();
};
struct SkeletonMapper {
    char pad[8];
    Skeleton *from, *to;
};
struct DataFile { SkeletonMapper* findMapper(const char*, SkeletonMapper*); };
struct MapperClass { const char* name(); };
extern MapperClass g_mapperClass;
void __cdecl Debug_SetByteFormatted(void*, const wchar_t*, ...);

struct ConstraintData {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual int getType();
    char pad4[0xbc - 4];
    float valueBC;
    char padc0[0xf8 - 0xc0];
    float valueF8;
    float limitBC() const { return valueBC; }
    float limitF8() const { return valueF8; }
};
struct Constraint {
    char pad[0xc];
    ConstraintData* data;
    void setPriority(int);
};
struct hkpWorld;

struct hkpRigidBody {
    void* vtbl;
    int memSize;
    hkpWorld* world;              // +8
    char pad_c[0x2a - 0xc];
    short qualityType;            // +0x2a
    unsigned filterInfo;          // +0x2c
    char pad_30[0x5c - 0x30];
    float value5c;
    float value60;                // +0x60
    char pad_64[0xa0 - 0x64];
    unsigned char motionPad[8], motionType;

    void setMotionType(int type, int activation, int filterMode);
};

struct hkpWorld {
    void updateCollisionFilterOnEntity(hkpRigidBody* e, int mode, int updateShapes);
};

struct Ragdoll {
    char pad[8];
    hkArray<hkpRigidBody*> bodies;
    hkArray<Constraint*> constraints;
    Skeleton* skeleton;
    int numBones() const { return skeleton->count; }
    Constraint* getConstraint(int i) { return i == 0 ? 0 : constraints.data[i - 1]; }
};
struct LayerObj {
    char pad[0x10];
    unsigned short layer;
    unsigned short getLayer() const { return layer; }
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    struct Node { Node* next; };
    char pad[0x60];
    Node* first;
    int count;
    void* refill(int);
    void* getBlock() {
        Node* p = first;
        if (p) {
            --count;
            first = p->next;
            return p;
        }
        return refill(5);
    }
};
struct Controller {
    static void* operator new(unsigned) {
        return ((hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls))->getBlock();
    }
    static void operator delete(void*);
    Controller(Ragdoll*);
};

inline float Clamp(float x) { return x < 0.0f ? 0.0f : (x > 1.0f ? 1.0f : x); }

struct Scene {
    char pad[0x14];
    DataFile* file;
    int pad18;
    Ragdoll* sys;
    SkeletonMapper *toAnimation, *toPhysics;
    Skeleton *physics, *animation;
    Controller* controller;
    Pose *animPose, *poseA, *poseB;
    char pad40[0xd8 - 0x40];
    LayerObj* layerObj;
    char paddc[0xec - 0xdc];
    Array<float> limits, friction;
    char padfc[0x110 - 0xfc];
    unsigned filterLow;
    void ApplyStateTransition(int, int, int, int);
    void InitRagdoll(int, void*);
};

// FUNCTION: 00623760
void Scene::InitRagdoll(int state, void* errors)
{
    for (int i = 0; i < sys->numBones(); ++i) {
        hkpRigidBody* b = sys->bodies.data[i];
        unsigned info = (layerObj->getLayer() << 16) | filterLow;
        if (b->motionType == 6 || b->qualityType != 4 || b->filterInfo != info) {
            b->setMotionType(1, 1, 0);
            b->qualityType = 4;
            b->filterInfo = info;
            if (b->world)
                b->world->updateCollisionFilterOnEntity(b, 0, 1);
        }
    }
    hkArray<Constraint*>& constraints = sys->constraints;
    for (int j = 0; j < constraints.size(); ++j)
        constraints.data[j]->setPriority(2);
    limits.Resize(sys->numBones());
    friction.Resize(sys->numBones());
    for (int i = 0; i < sys->numBones(); ++i) {
        hkpRigidBody* b = sys->bodies.data[i];
        float f = Clamp(b->value5c);
        friction.data[i] = f;
        b->value60 = Clamp(b->value60);
        b->value5c = f;
        limits.data[i] = 0.0f;
        if (i > 1.0f) {
            ConstraintData* data = sys->getConstraint(i)->data;
            switch (data->getType()) {
            case 2: limits.data[i] = data->limitBC(); break;
            case 7: limits.data[i] = data->limitF8(); break;
            }
        }
    }
    physics = sys->skeleton;
    SkeletonMapper* m = 0;
    while ((m = file->findMapper(g_mapperClass.name(), m)) != 0) {
        if (m->from == physics) {
            toAnimation = m;
            animation = m->to;
        } else {
            toPhysics = m;
        }
    }
    if (!toAnimation) Debug_SetByteFormatted(errors, L"No Skeleton mappers in file");
    if (!toPhysics) Debug_SetByteFormatted(errors, L"No Skeleton mappers in file");
    animPose = new Pose(animation);
    poseB = new Pose(physics);
    poseA = new Pose(physics);
    animPose->Table_CopyAndMarkDirty();
    animPose->Anim_CopyBoneSet();
    poseA->Table_CopyAndMarkDirty();
    poseA->Anim_CopyBoneSet();
    poseB->Table_CopyAndMarkDirty();
    poseB->Anim_CopyBoneSet();
    controller = new Controller(sys);
    ApplyStateTransition(state, 1, 0, 1);
}
