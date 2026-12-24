// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Brings an animated object into its pose: joints, parts and the movement of the whole body.
// NAME: sr::Object::ApplyAnimationPose
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_allocHeap;   // 0x011e86e0
extern void* g_heap;        // 0x011e86d8
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
inline void* operator new[](unsigned int bytes, AllocDesc&)
{
    void* p = Mem_AllocWithTlsHeap(bytes, g_allocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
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

extern const float g_two;
extern const float g_zero;
extern const float g_one;

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3* FromQuat(const Quat& q);   // 0x8da960
};
struct Vec4 { Vec3 v; float w; };

struct Mat3 {
    float m[9];
    Mat3() {}
    __forceinline Mat3* FromQuat(const Quat& q)
    {
        float two = g_two;
        float xy = q.x * q.y;
        float yz = q.z * q.y;
        float xz = q.z * q.x;
        float xw = q.w * q.x;
        float yw = q.w * q.y;
        float zw = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - zw) * two;
        m[6] = (yw + xz) * two;
        m[1] = (zw + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - xw) * two;
        m[2] = (xz - yw) * two;
        m[5] = (xw + yz) * two;
        m[8] = ww - xx - yy + zz;
        return this;
    }
    Mat3& operator=(const Mat3& o) {
        ((Vec3*)m)[0] = ((const Vec3*)o.m)[0];
        ((Vec3*)m)[1] = ((const Vec3*)o.m)[1];
        ((Vec3*)m)[2] = ((const Vec3*)o.m)[2];
        return *this;
    }
};
struct __declspec(align(16)) AlignedMat3 : Mat3 {};
struct Mat43 { Mat3 r; Vec3 t; };

__forceinline void Compose(Mat43& d, const Quat& q, const Vec3& pp) {
    Vec3 p = pp;
    AlignedMat3 m;
    m.FromQuat(q);
    d.r = m;
    d.t = p;
}
struct Skel {
    char pad_0[0x200];
    Array<float> weights;   // +0x200
    char pad_208[0x58];
    Mat43* mats;            // +0x260
};

struct Node {
    char pad_0[0x10];
    Mat43 mat;              // +0x10
};

struct Rig {
    char pad_0[0xb4];
    int start;      // +0xb4
    int b8, bc, c0, c4, c8;
    char pad_cc[0x128 - 0xcc];
    int* idx;       // +0x128
    int count;      // +0x12c
};

struct AnimData {
    char pad_0[0x20];
    int count;      // +0x20
    char* base;     // +0x24
    int pad28;
    int quatOff;    // +0x2c
    int posOff;     // +0x30
    int off34;
    int off38;
    int off3c;
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T>
__forceinline T* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct Item { char b[0x40]; };
struct Anim {
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007(); virtual void v008(); virtual void v009(); virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015(); virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019(); virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023(); virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029(); virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039(); virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047(); virtual void v048(); virtual void v049(); virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054(); virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059(); virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063(); virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069(); virtual void v070(); virtual void v071(); virtual void v072(); virtual void v073(); virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079(); virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087(); virtual void v088(); virtual void v089(); virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094(); virtual void v095(); virtual void v096(); virtual void v097(); virtual void v098(); virtual void v099(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void ApplyItem(void* item);
    char pad_4[0x18];
    unsigned h;             // +0x1c
    char pad_20[0x158 - 0x20];
    Skel** skel;            // +0x158
    int numBones;           // +0x15c
    Node** nodes;           // +0x160
    int numNodes;           // +0x164
    char pad_168[8];
    int rootIdx;            // +0x170
    Vec3 euler;             // +0x174
    Vec3 posB;              // +0x180
    char pad_18c[0x220 - 0x18c];
    Vec3 posA;              // +0x220
    Vec3 posC;              // +0x22c
    char pad_238[0x334 - 0x238];
    bool dirty;             // +0x334
    void Apply(AnimData* a);
};

// FUNCTION: 008dd1a0
void Anim::Apply(AnimData* a)
{
    Rig* rig = Resolve<Rig>(&g_HandleTable[h & 0xffff], h);
    char* base = a->base;
    Vec4* pos = (Vec4*)(base + a->posOff);
    Quat* quats = (Quat*)(base + a->quatOff);
    Vec4* p34 = (Vec4*)(base + a->off34);
    float* f38 = (float*)(base + a->off38);
    Skel* sk = *skel;
    for (int i = rig->start; i < numBones; i++) {
        Compose(sk->mats[i], quats[i], pos[i].v);
    }
    for (int j = 0; j < numNodes; j++) {
        Node* n = nodes[j];
        if (n) {
            Compose(n->mat, quats[numBones + j], pos[numBones + j].v);
        }
    }
    if (rig->bc != -1 && rig->c4 != -1) {
        Vec3 va = p34[rig->bc].v;
        Vec3 vb = pos[rig->c4].v;
        if (rig->c0 != -1 && rig->c8 != -1) {
            posA = Vec3(va.x, 0.0f, va.z);
            posB = Vec3(vb.x, 0.0f, vb.z);
            dirty = true;
            Mat43& m = sk->mats[rootIdx];
            float zero = g_zero, one = g_one;
            m.r.m[0] = one; m.r.m[1] = zero; m.r.m[2] = zero;
            m.r.m[3] = zero; m.r.m[4] = one; m.r.m[5] = zero;
            m.r.m[6] = zero; m.r.m[7] = zero; m.r.m[8] = one;
            m.t = Vec3(0.0f, vb.y, 0.0f);
        } else {
            posA = va;
            posB = vb;
            dirty = true;
        }
    }
    if (rig->c0 != -1 && rig->c8 != -1) {
        Vec3 tb = pos[rig->c8].v;
        posA.y = p34[rig->c0].v.y;
        posB.y = tb.y;
    }
    if (rig->b8 != -1 && rig->c4 != -1) {
        Vec3 c = p34[rig->b8].v;
        Quat q = quats[rig->c4];
        posC = c;
        Vec3 e;
        e.FromQuat(q);
        euler = e;
        dirty = true;
    }
    Item* items = (Item*)(a->base + a->off3c);
    for (int i = 0; i < a->count; i++)
        ApplyItem(&items[i]);
    int n = rig->count;
    if (n > 0) {
        Skel* s = *skel;
        s->weights.Resize(n);
        for (int i = 0; i < n; i++)
            s->weights.data[i] = f38[rig->idx[i]];
    }
}
