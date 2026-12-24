// STATUS: MATCH
// DOES: [Effects] Per-frame update of an event attached to objects: places its one or two objects at the target or at the stored offset, ticks the event, records how far each object moved and notifies the parent.
// NOTE: the two Compose helpers do the same product; how each reads the matrices (operator[], operator(), m[][]) sets the load order of the first element.
namespace PixelStorm { struct Event; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    Vec3 operator-(const Vec3& v) const {
        Vec3 r;
        for (int i = 0; i < 3; ++i)
            (&r.x)[i] = (&x)[i] - (&v.x)[i];
        return r;
    }
};
struct Matrix {
    float m[4][3];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline const float* operator[](int i) const { return m[i]; }
    Matrix() {}
    Matrix(const Matrix& other) { *this = other; }
    Matrix& operator=(const Matrix&);
    Vec3& position() { return *(Vec3*)m[3]; }
};

__forceinline void Compose(Matrix& out, const Matrix& a, const Matrix& b) {
    out.m[0][0] = a[0][0] * b.m[0][0] + a[0][1] * b.m[1][0] + a[0][2] * b.m[2][0];
    out.m[1][0] = a[1][0] * b.m[0][0] + a[1][1] * b.m[1][0] + a[1][2] * b.m[2][0];
    out.m[2][0] = a[2][0] * b.m[0][0] + a[2][1] * b.m[1][0] + a[2][2] * b.m[2][0];
    out.m[3][0] = a[3][0] * b.m[0][0] + a[3][1] * b.m[1][0] + a[3][2] * b.m[2][0] + b.m[3][0];
    out.m[0][1] = a[0][1] * b.m[1][1] + a[0][0] * b.m[0][1] + a[0][2] * b.m[2][1];
    out.m[1][1] = a[1][1] * b.m[1][1] + a[1][0] * b.m[0][1] + a[1][2] * b.m[2][1];
    out.m[2][1] = a[2][1] * b.m[1][1] + a[2][0] * b.m[0][1] + a[2][2] * b.m[2][1];
    out.m[3][1] = a[3][1] * b.m[1][1] + a[3][0] * b.m[0][1] + a[3][2] * b.m[2][1] + b.m[3][1];
    out.m[0][2] = a[0][1] * b.m[1][2] + a[0][0] * b.m[0][2] + a[0][2] * b.m[2][2];
    out.m[1][2] = a[1][1] * b.m[1][2] + a[1][0] * b.m[0][2] + a[1][2] * b.m[2][2];
    out.m[2][2] = a[2][1] * b.m[1][2] + a[2][0] * b.m[0][2] + a[2][2] * b.m[2][2];
    out.m[3][2] = a[3][1] * b.m[1][2] + a[3][0] * b.m[0][2] + a[3][2] * b.m[2][2] + b.m[3][2];
}

__forceinline void ComposeOther(Matrix& out, const Matrix& a, const Matrix& b) {
    out.m[0][0] = a.m[0][0] * b(0, 0) + a.m[0][1] * b(1, 0) + a.m[0][2] * b(2, 0);
    out.m[1][0] = a.m[1][0] * b(0, 0) + a.m[1][1] * b(1, 0) + a.m[1][2] * b(2, 0);
    out.m[2][0] = a.m[2][0] * b(0, 0) + a.m[2][1] * b(1, 0) + a.m[2][2] * b(2, 0);
    out.m[3][0] = a.m[3][0] * b(0, 0) + a.m[3][1] * b(1, 0) + a.m[3][2] * b(2, 0) + b(3, 0);
    out.m[0][1] = a.m[0][1] * b(1, 1) + a.m[0][0] * b(0, 1) + a.m[0][2] * b(2, 1);
    out.m[1][1] = a.m[1][1] * b(1, 1) + a.m[1][0] * b(0, 1) + a.m[1][2] * b(2, 1);
    out.m[2][1] = a.m[2][1] * b(1, 1) + a.m[2][0] * b(0, 1) + a.m[2][2] * b(2, 1);
    out.m[3][1] = a.m[3][1] * b(1, 1) + a.m[3][0] * b(0, 1) + a.m[3][2] * b(2, 1) + b(3, 1);
    out.m[0][2] = a.m[0][1] * b(1, 2) + a.m[0][0] * b(0, 2) + a.m[0][2] * b(2, 2);
    out.m[1][2] = a.m[1][1] * b(1, 2) + a.m[1][0] * b(0, 2) + a.m[1][2] * b(2, 2);
    out.m[2][2] = a.m[2][1] * b(1, 2) + a.m[2][0] * b(0, 2) + a.m[2][2] * b(2, 2);
    out.m[3][2] = a.m[3][1] * b(1, 2) + a.m[3][0] * b(0, 2) + a.m[3][2] * b(2, 2) + b(3, 2);
}

__forceinline void ComposeRelative(Matrix& out, const Matrix& a, const Matrix& b) {
    out.m[0][0] = a(0, 0) * b(0, 0) + a(0, 1) * b(1, 0) + a(0, 2) * b(2, 0);
    out.m[1][0] = a(1, 0) * b(0, 0) + a(1, 1) * b(1, 0) + a(1, 2) * b(2, 0);
    out.m[2][0] = a(2, 0) * b(0, 0) + a(2, 1) * b(1, 0) + a(2, 2) * b(2, 0);
    out.m[3][0] = a(3, 0) * b(0, 0) + a(3, 1) * b(1, 0) + a(3, 2) * b(2, 0) + b(3, 0);
    out.m[0][1] = a(0, 1) * b(1, 1) + a(0, 0) * b(0, 1) + a(0, 2) * b(2, 1);
    out.m[1][1] = a(1, 1) * b(1, 1) + a(1, 0) * b(0, 1) + a(1, 2) * b(2, 1);
    out.m[2][1] = a(2, 1) * b(1, 1) + a(2, 0) * b(0, 1) + a(2, 2) * b(2, 1);
    out.m[3][1] = a(3, 1) * b(1, 1) + a(3, 0) * b(0, 1) + a(3, 2) * b(2, 1) + b(3, 1);
    out.m[0][2] = a(0, 1) * b(1, 2) + a(0, 0) * b(0, 2) + a(0, 2) * b(2, 2);
    out.m[1][2] = a(1, 1) * b(1, 2) + a(1, 0) * b(0, 2) + a(1, 2) * b(2, 2);
    out.m[2][2] = a(2, 1) * b(1, 2) + a(2, 0) * b(0, 2) + a(2, 2) * b(2, 2);
    out.m[3][2] = a(3, 1) * b(1, 2) + a(3, 0) * b(0, 2) + a(3, 2) * b(2, 2) + b(3, 2);
}

struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void SetTransform(const Matrix&); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void* GetType(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void Notify(PixelStorm::Event*);

    int pad04[3];
    unsigned parent;
    int pad14[(0x90 - 0x14) / 4];
    Matrix transform;
};
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Object* ResolveMid(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Object* o = q->obj;
    unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Object* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Object* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Info { char pad[0x62]; bool active; };
struct Handle {
    unsigned value;
    Object* Target();
    Info* Parameters();
    void* Node();
    void* Provider();
    void* Type();
};
struct Registry { int pad[0x98/4]; Handle type; };
struct Timer { int pad[0x40/4]; double delta; };
extern Registry* g_registry;
extern Timer* g_timer;

namespace PixelStorm {
struct Event {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void SetState(int, int);
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void Place(Object*, Object*); virtual void PlaceAtNode(void*, Object*, Object*); virtual void PlaceAtProvider(void*, Object*, Object*);
    virtual void PlaceOther(Object*, Object*); virtual void PlaceOtherAtNode(void*, Object*, Object*); virtual void PlaceOtherAtProvider(void*, Object*, Object*); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
    virtual void Tick(float);

    int pad04[6];
    Handle info;
    int pad20[2];
    unsigned flags;
    int pad2c[(0x60 - 0x2c)/4];
    unsigned owner;
    int pad64[5];
    int state;
    int pad7c[5];
    Matrix transform;
    Handle target, node1, provider1, node2, provider2;
    int padd4[(0x1c0 - 0xd4)/4];
    Matrix base;
    Vec3 delta, otherDelta;
    bool reset, relative;

    Object* Other();
    void Math_TransformVecBlock();
};

// FUNCTION: 006a7550
void Event::Math_TransformVecBlock()
{
    Object* first = ResolveMid(&g_HandleTable[owner & 0xffff], owner);
    delta = first->transform.position();
    Object* second = Other();
    if (second)
        otherDelta = second->transform.position();

    if ((unsigned char)(flags >> 8) & 1) {
        Object* source = target.Target();
        if (!source) {
            if (!info.Parameters()->active) {
                flags &= ~0x100;
                goto tick;
            }
        } else {
            void* type = source->GetType();
            if (type != g_registry->type.Type()) {
                void* n1 = node1.Node();
                void* p1 = provider1.Provider();
                void* n2 = node2.Node();
                void* p2 = provider2.Provider();
                if (n1) PlaceAtNode(n1, first, source);
                else if (p1) PlaceAtProvider(p1, first, source);
                else Place(first, source);
                if (second) {
                    if (n2) PlaceOtherAtNode(n2, second, source);
                    else if (p2) PlaceOtherAtProvider(p2, second, source);
                    else PlaceOther(second, source);
                }
                goto tick;
            }
        }
        if (state == 6) SetState(5, 0);
    } else if (reset) {
        reset = false;
        Matrix previous(first->transform);
        __declspec(align(16)) Matrix local(transform), result;
        Compose(result, local, base);
        
        first->SetTransform(result);
        if (second) {
            Matrix otherPrevious(second->transform);
            __declspec(align(16)) Matrix otherLocal(transform);
            
            ComposeOther(result, otherLocal, base);
            second->SetTransform(result);
        }
    } else if (relative) {
        relative = false;
        Matrix previous(first->transform);
        __declspec(align(16)) Matrix local(transform), result;
        ComposeRelative(result, local, previous);
        first->SetTransform(result);
        if (second) {
            __declspec(align(16)) Matrix otherPrevious(second->transform);
            __declspec(align(16)) Matrix otherLocal(transform);
            ComposeRelative(result, otherLocal, otherPrevious);
            second->SetTransform(result);
        }
    }
tick:
    Tick((float)g_timer->delta);
    delta = first->transform.position() - delta;
    if (second)
        otherDelta = second->transform.position() - otherDelta;
    Object* parent = Resolve(&g_HandleTable[first->parent & 0xffff], first->parent);
    if (parent) parent->Notify(this);
    flags |= 4;
}
}
