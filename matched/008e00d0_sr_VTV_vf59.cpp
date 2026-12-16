// STATUS: 12.4% 5773 vs 5813 bytes. 60 variants. SSE2 matrix products use different stack slots, spills and operand order.
struct Vec3 { float x,y,z; };
struct Mat43 {
    float m[12];
    void Copy(const Mat43&);                // 0x4ceb80
    Mat43& operator=(const Mat43&);         // 0x4010f0
    void CopyFrom(const Mat43&);            // 0x401352
    void Orthonormalize();                  // 0x547b10
    void InvertOrtho();                     // 0x4cebd0
    void FromRotation(const Vec3&);         // 0x505d70
};
struct Node { char pad0[0x90]; Mat43 world; };
struct Site {
    char pad0[0x10]; Mat43 local;
    void World(Mat43&);                     // 0x528510
};
struct Driver {
    void Reset();                           // 0x4af880
    int GetIndex();                         // 0x4af700
};
struct Tree { bool IsAncestorOf(Tree*); };  // 0x488ca0
extern Tree* g_Root;
struct Object { char pad0[8]; Tree* tree; };
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Object* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Object* o = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.obj = o;
    unsigned value = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag, b = value;
    if (a == b) return const_cast<HandleEntry&>(entry).obj;
    return 0;
}
struct NodeRef { unsigned h; Node* Get(); }; // 0x4ce200
struct SiteRef { unsigned h; Site* Get(); }; // 0x6a4fd0
struct SelfRef { unsigned h; void* Get(); }; // 0x4dbf00
struct Update { char pad0[8]; unsigned tick; };
const Vec3& ZeroVector();                   // 0x4a8ec0

__forceinline Mat43 Compose(const Mat43& local, const Mat43& parent) {
    __declspec(align(16)) Mat43 result;
    result.m[0] = local.m[0] * parent.m[0] + local.m[1] * parent.m[3] + local.m[2] * parent.m[6];
    result.m[3] = local.m[3] * parent.m[0] + local.m[4] * parent.m[3] + local.m[5] * parent.m[6];
    result.m[6] = local.m[6] * parent.m[0] + local.m[7] * parent.m[3] + local.m[8] * parent.m[6];
    result.m[9] = local.m[9] * parent.m[0] + local.m[10] * parent.m[3] + local.m[11] * parent.m[6] + parent.m[9];
    result.m[1] = local.m[1] * parent.m[4] + local.m[0] * parent.m[1] + local.m[2] * parent.m[7];
    result.m[4] = local.m[4] * parent.m[4] + local.m[3] * parent.m[1] + local.m[5] * parent.m[7];
    result.m[7] = local.m[7] * parent.m[4] + local.m[6] * parent.m[1] + local.m[8] * parent.m[7];
    result.m[10] = local.m[10] * parent.m[4] + local.m[9] * parent.m[1] + local.m[11] * parent.m[7] + parent.m[10];
    result.m[2] = local.m[1] * parent.m[5] + local.m[0] * parent.m[2] + local.m[2] * parent.m[8];
    result.m[5] = local.m[4] * parent.m[5] + local.m[3] * parent.m[2] + local.m[5] * parent.m[8];
    result.m[8] = local.m[7] * parent.m[5] + local.m[6] * parent.m[2] + local.m[8] * parent.m[8];
    result.m[11] = local.m[10] * parent.m[5] + local.m[9] * parent.m[2] + local.m[11] * parent.m[8] + parent.m[11];
    return result;
}
__forceinline Mat43 ComposeAt(const Mat43& local, const Vec3& position,
                             const Mat43& parent) {
    __declspec(align(16)) Mat43 result;
    result.m[0] = local.m[0] * parent.m[0] + local.m[1] * parent.m[3] + local.m[2] * parent.m[6];
    result.m[3] = local.m[3] * parent.m[0] + local.m[4] * parent.m[3] + local.m[5] * parent.m[6];
    result.m[6] = local.m[6] * parent.m[0] + local.m[7] * parent.m[3] + local.m[8] * parent.m[6];
    result.m[9] = position.x * parent.m[0] + position.y * parent.m[3] + position.z * parent.m[6] + parent.m[9];
    result.m[1] = local.m[1] * parent.m[4] + local.m[0] * parent.m[1] + local.m[2] * parent.m[7];
    result.m[4] = local.m[4] * parent.m[4] + local.m[3] * parent.m[1] + local.m[5] * parent.m[7];
    result.m[7] = local.m[7] * parent.m[4] + local.m[6] * parent.m[1] + local.m[8] * parent.m[7];
    result.m[10] = position.y * parent.m[4] + position.x * parent.m[1] + position.z * parent.m[7] + parent.m[10];
    result.m[2] = local.m[1] * parent.m[5] + local.m[0] * parent.m[2] + local.m[2] * parent.m[8];
    result.m[5] = local.m[4] * parent.m[5] + local.m[3] * parent.m[2] + local.m[5] * parent.m[8];
    result.m[8] = local.m[7] * parent.m[5] + local.m[6] * parent.m[2] + local.m[8] * parent.m[8];
    result.m[11] = position.y * parent.m[5] + position.x * parent.m[2] + position.z * parent.m[8] + parent.m[11];
    return result;
}
__forceinline Vec3 Rotate(const Mat43& mat, const Vec3& v) {
    Vec3 r;
    r.x = mat.m[0]*v.x + mat.m[3]*v.y + mat.m[6]*v.z;
    r.y = mat.m[1]*v.x + mat.m[4]*v.y + mat.m[7]*v.z;
    r.z = mat.m[2]*v.x + mat.m[5]*v.y + mat.m[8]*v.z;
    return r;
}
namespace sr {
struct VTV {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual const Mat43& GetWorld(Mat43&);
    virtual void SetWorld(const Mat43&);
    virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d();
    virtual void SetFlags(unsigned,unsigned);
    virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e();
    virtual void SetMotion(const Mat43&,const Vec3&,const Vec3&,bool);
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62();
    virtual void Advance(unsigned);
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual bool Active();
    virtual Driver* GetDriver();

    char pad4[0x24];
    unsigned flags;
    char pad2c[0x40];
    SelfRef self;
    char pad70[8];
    int mode;
    char pad7c[0x24];
    unsigned handle;
    char pada4[0x5c];
    NodeRef node;
    SiteRef site, anchor;
    char pad10c[0x68];
    Vec3 rotation, position;
    char pad18c[4];
    Mat43 base, offset;
    char pad1f0[0x30];
    Vec3 linear, angular;
    char pad238[0xfa];
    bool overrideParent, followAnchor, driven, pad335, reset, advance;
    void SetTransform(const Mat43&,bool);    // 0x52b290
    bool vf59(Update*);
};

// FUNCTION: 008e00d0
bool VTV::vf59(Update* u) {
    if (mode == 4 && Active()) {
        if (reset) {
            Driver* d = GetDriver();
            if (d) d->Reset();
            reset = false;
        }
        if (advance) Advance(u->tick);
    }
    Driver* driver = GetDriver();
    Object* owner = Resolve(&g_HandleTable[handle & 0xffff],handle);
    if (owner) {
        Node* n = node.Get();
        Site* s = site.Get();
        bool changed = false;
        if (owner->tree->IsAncestorOf(g_Root)) {
            if (n) {
                __declspec(align(16)) Mat43 transform;
                transform.Copy(n->world);
                SetTransform(transform,false);
                base = transform;
                changed = true;
            } else if (s) {
                __declspec(align(16)) Mat43 transform;
                s->World(transform);
                SetTransform(transform,false);
                base = transform;
                changed = true;
            }
            if (driver && driver->GetIndex() >= 0 && driven && ((!n && !s) || overrideParent)) {
                __declspec(align(16)) Mat43 local;
                local.FromRotation(rotation);
                Mat43 intermediate = ComposeAt(local,position,offset);
                Mat43 combined = Compose(intermediate,base);
                SetTransform(combined,false);
                changed = true;
            }
        } else {
            if (n) {
                __declspec(align(16)) Mat43 transform;
                transform.Copy(n->world);
                SetMotion(transform,ZeroVector(),ZeroVector(),false);
                changed = true;
            } else if (s) {
                __declspec(align(16)) Mat43 transform;
                s->World(transform);
                SetMotion(transform,ZeroVector(),ZeroVector(),false);
                changed = true;
            } else if (driver && driver->GetIndex() >= 0 && driven) {
                __declspec(align(16)) Mat43 transform, scratch;
                transform.CopyFrom(GetWorld(scratch));
                transform.Orthonormalize();
                Vec3 v = Rotate(transform,linear);
                Vec3 w = Rotate(transform,angular);
                SetMotion(transform,v,w,false);
                changed = true;
            }
        }
        if (changed) {
            flags |= 4;
            return true;
        }
        return false;
    }
    if (self.Get() && followAnchor) {
        Node* n = node.Get();
        Site* s = site.Get();
        if (n || !s) return false;
        __declspec(align(16)) Mat43 inverse, world;
        inverse.Copy(anchor.Get()->local);
        s->World(world);
        inverse.InvertOrtho();
        Mat43 result = Compose(inverse,world);
        SetWorld(result);
    } else {
        if (!driver || driver->GetIndex() < 0 || !driven) return false;
        __declspec(align(16)) Mat43 local;
        local.FromRotation(rotation);
        Mat43 intermediate = ComposeAt(local,position,offset);
        Mat43 combined = Compose(intermediate,base);
        SetWorld(combined);
    }
    flags |= 4;
    SetFlags(0,~0x20u);
    return true;
}
}
