// STATUS: 73.6% (640/640B) changed local src to const T* volatile src = o.data; aligns size and tail; copy loop still differs (indexed [ecx+ebx] vs [ecx-0x14])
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
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* volatile src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Vec3 { float x, y, z; __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };

struct Elem {
    Vec3 pos;
    Vec3 rot;
    struct Flags { unsigned f0 : 1; unsigned f1 : 1; unsigned f2 : 1; unsigned f3 : 1;
      __forceinline Flags& operator=(const Flags& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } } fl;
    Elem();
    __forceinline Elem& operator=(const Elem& o) {
        pos = o.pos;
        rot = o.rot;
        fl = o.fl;
        return *this;
    }
};

struct Mat3 {
    float m[9];
    void SetFromEulerAngles(const Vec3* e);
};

struct __declspec(align(16)) Xform {
    Mat3 rot;
    Vec3 pos;
    Xform() {}
    Xform(const Xform& o) {
        for (int i = 0; i < 9; i++) rot.m[i] = o.rot.m[i];
        pos.x = o.pos.x; pos.y = o.pos.y; pos.z = o.pos.z;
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
        Xform x = *GetTransform(handle.ResolveObject());
        const Elem* e = keys.data;
        x.pos.x = e->pos.x; x.pos.y = e->pos.y; x.pos.z = e->pos.z;
        x.rot.SetFromEulerAngles(&e->rot);
        SetTransform(&x, 0);
    }
}
