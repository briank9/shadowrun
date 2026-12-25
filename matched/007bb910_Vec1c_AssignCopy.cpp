// STATUS: MATCH
// DOES: [Camera] Copies an array of position and rotation keys into the object, resets its play time and index, and when asked places the object at the first key.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> __forceinline void CopyT(T& d, const T& s) { d = s; }
template<class T> __forceinline void CopyT(T* d, const T* s) { *d = *s; }
template<class T> struct Array {
    T* data;
    int capacity;
    T* Ptr() { return data; }
    const T* Ptr() const { return data; }
    T& At(int i) { return Ptr()[i]; }
    static void FreeBlock(void* p) { Mem_FreeOrRelease(p, g_heap); }
    void Free() { FreeBlock(data); }
    static T* Alloc(int n) { return new (g_allocDesc) T[n]; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = Alloc(n);
            if (Ptr()) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                Free();
            }
            data = nd;
        } else {
            Free();
            data = 0;
        }
        capacity = n;
    }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.Ptr();
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) CopyT(&data[i], &src[i]);
            } else if (data) {
                Free();
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Vec2 { float x, y; __forceinline Vec2& operator=(const Vec2& o) { for (int i = 0; i < 2; i++) (&x)[i] = (&o.x)[i]; return *this; } };
struct Vec3 : Vec2 { float z; __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
#define Ang Vec3
struct Elem { Vec3 pos; Ang rot; unsigned f0 : 1; unsigned f1 : 1; unsigned f2 : 1; unsigned f3 : 1; Elem(); __forceinline Elem& operator=(const Elem& o) { const Vec3& a = o.pos; const Vec3& b = o.rot; pos = a; rot = b; f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;  return *this; } };

struct Mat3 {
    float m[9];
    Mat3* SetFromEulerAngles(const Vec3& a);
};

struct __declspec(align(16)) Xform {
    Mat3 rot;
    Vec3 pos;
    void SetRot(const Vec3* e) { rot.SetFromEulerAngles(*e); }
    void SetPos(const Vec3& p) { pos.x = p.x; pos.y = p.y; pos.z = p.z; }
    Xform() {}
    Xform(const Xform& o) {
        for (int i = 0; i < 3; ++i) { rot.m[i*3] = o.rot.m[i*3]; rot.m[i*3+1] = o.rot.m[i*3+1]; rot.m[i*3+2] = o.rot.m[i*3+2]; } pos.x = o.pos.x; pos.y = o.pos.y; pos.z = o.pos.z;
    }
};

struct Handle {
    int h;
    int ResolveObject();
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual void SetTransform(const Xform* x, int flag);   // 0x94
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual const Xform* GetTransform(int obj);           // 0x124

    char pad_4[0x5c];
    Handle handle;           // 0x60
    char pad_64[0xd90 - 0x64];
    Array<Elem> keys;        // 0xd90
    float time0;             // 0xd98
    char pad_d9c[0xda8 - 0xd9c];
    float time1;             // 0xda8
    int index;               // 0xdac
    bool done;               // 0xdb0
    char pad_db1[0xdd0 - 0xdb1];
    bool apply;              // 0xdd0

    void AssignCopy(const Array<Elem>& src, float t, bool b);
};

// Body of 0x4f11a0, not inlined: the compiler must see that it does not change keys.data,
// otherwise that load comes one step too early.
#include <math.h>
__declspec(noinline) Mat3* Mat3::SetFromEulerAngles(const Vec3& a)
{
  float sx = sinf(a.x);
  float cx = cosf(a.x);
  float sy = sinf(a.y);
  float cy = cosf(a.y);
  float sz = sinf(a.z);
  float cz = cosf(a.z);
  m[6] = sy * cx;
  m[1] = sz * cx;
  m[0] = cz * cy + sz * (sy * sx);
  m[4] = cx * cz;
  m[3] = cz * (sy * sx) - sz * cy;
  m[7] = -sx;
  m[2] = sz * (cy * sx) - cz * sy;
  m[5] = sz * sy + cz * (cy * sx);
  m[8] = cy * cx;
  return this;
}
// FUNCTION: 007bb910
void Obj::AssignCopy(const Array<Elem>& src, float t, bool b)
{
    keys.Resize(0);
    keys = src;
    time0 = t;
    time1 = t;
    index = 0;
    done = false;
    apply = b;
    if (b) {
        const Xform& gt = *GetTransform(handle.ResolveObject()); Xform x = gt;
        const Elem* e = &keys.At(0); x.pos.x = e->pos.x; x.pos.y = e->pos.y; x.pos.z = e->pos.z;x.rot.SetFromEulerAngles(e->rot);
        SetTransform(&x, 0);
    }
}
