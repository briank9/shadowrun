// STATUS: MATCH
// DOES: [Objects] Tries to fire at a position: checks that the shot is allowed and that the distance from the target's base lies within the minimum and maximum range, then fires, records time and position and picks a random delay until the next shot.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
};
template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() throw() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct Target { char pad[0x24]; Vec3 pos; };
struct Mover {
    char pad[0x14c];
    float height;                                    // +0x14c
    void Set(const Array<Vec3>& a, const float& v);  // 0x954790
};
struct Mode { char pad[8]; int kind; };

struct MinMax { float lo; float hi; };
float __cdecl Math_LerpWithFactor(MinMax r);  // 0x4b2600

struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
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
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
    virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
    virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
    virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
    virtual void v112(); virtual void v113(); virtual void v114();
    virtual Target* GetTarget();                     // +0x1cc

    char pad_8[0x28];
    double time;                 // +0x30
    char pad_38[0x184 - 0x38];
    Mode* mode;                  // +0x184
    char pad_188[0x1d8 - 0x188];
    Mover* mover;                // +0x1d8
    char pad_1dc[0x36c - 0x1dc];
    MinMax rA, rB;               // +0x36c
    double nextTime;             // +0x380
    double lastTime;             // +0x388
    char pad_390[8];
    float minDistSq;             // +0x398
    float maxDistSq;             // +0x39c
    char pad_3a0[4];
    Vec3 lastPos;                // +0x3a4

    double Now() const { return time; }
    bool Validate(int x, const Vec3* p);     // 0x7729f0
    bool TryFire(const Vec3* p);             // 0x772c40
    bool Try(const Vec3* pos, int unused, int x);
};

// FUNCTION: 007759d0
bool Actor::Try(const Vec3* pos, int unused, int x)
{
    if (!Validate(x, pos)) return false;
    Target* t = GetTarget();
    Mover* m = mover;
    Vec3 p; p = t->pos; p.y -= m->height;
    float d = (*pos - p).LengthSq();
    if (d < minDistSq) return false;
    if (d > maxDistSq) return false;
    if (TryFire(pos)) {
            lastTime = Now();
            lastPos = *pos;
            if (mode->kind == 4) nextTime = Math_LerpWithFactor(rB) + Now();
            else nextTime = Math_LerpWithFactor(rA) + Now();
            Array<Vec3> empty;
            m->Set(empty, 0.1f);
    }
    return true;
}
