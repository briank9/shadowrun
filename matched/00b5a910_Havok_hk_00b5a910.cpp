// STATUS: 70.7% hkCharacterProxy::integrateWithCollectors; left: x87 operand order in add4/mul4/transform, manifold-loop preheader regs, reserve regs, extract-call arg order
// NAME: Havok::hk_00b5a910
// FLAGS: /O2 /Gy /GS- /EHs-c-
#include <math.h>
#include <intrin.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkMonitorTls;
extern unsigned long g_hkThreadMemoryTls;

namespace hkMath { __forceinline hkReal sqrt(hkReal r){ return (hkReal)::sqrt(r);} __forceinline hkReal sqrtInverse(hkReal r){ return 1.0f/hkMath::sqrt(r);} __forceinline hkReal fabs(hkReal r){ return (hkReal)::fabs(r);} }

struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };

struct hkV4 {
    union { struct { hkReal x, y, z, w; }; hkReal v[4]; };
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkV4() {}
    __forceinline hkV4(const hkV4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkV4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAdd4(const hkV4& a, const hkV4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setSub4(const hkV4& a, const hkV4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAbs4(const hkV4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
    __forceinline void add4(const hkV4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline hkReal dot3(const hkV4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void addMul4(hkReal r, const hkV4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = x * x + y * y + z * z; return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline int compareLessThanEqual4(const hkV4& a) const {
        return ((x <= a.x) ? 8 : 0) | ((y <= a.y) ? 4 : 0) | ((z <= a.z) ? 2 : 0) | ((w <= a.w) ? 1 : 0);
    }
    __forceinline int equals3(const hkV4& v, hkReal epsilon = 1e-3f) const {
        hkV4 t; t.setSub4(*this, v); t.setAbs4(t);
        hkV4 e; e.setAll3(epsilon);
        return (t.compareLessThanEqual4(e) & 0xe) == 0xe;
    }
};
struct __declspec(align(16)) hkVector4 : public hkV4 {
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkV4& v) : hkV4(v) {}
};


struct hkTransform {
    hkVector4 m_col0, m_col1, m_col2;
    hkVector4 m_translation;
};

__forceinline void setTransformedInversePos(hkV4& out, const hkTransform& t, const hkV4& v, hkReal& dx)
{
    dx = v.x - t.m_translation.x;
    hkReal dy = v.y - t.m_translation.y;
    hkReal dz = v.z - t.m_translation.z;
    out.x = dx * t.m_col0.x + dy * t.m_col0.y + dz * t.m_col0.z;
    out.y = dx * t.m_col1.x + dy * t.m_col1.y + dz * t.m_col1.z;
    out.z = dx * t.m_col2.x + dy * t.m_col2.y + dz * t.m_col2.z;
}

struct hkThreadMemory {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void* onStackOverflow(int nbytes);
    virtual void popStack(void* p);
    char pad04[0x1c];
    char* m_current;
    char pad24[4];
    char* m_base;
    char* m_end;
    void deallocateChunk(void* p, int nbytes, int cls);
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline void* allocateStack(int nbytes) {
        nbytes = (nbytes + 0x10) & -0x10;
        char* cur = m_current;
        char* next = cur + nbytes;
        if (next <= m_end) { m_current = next; return cur; }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_current = (char*)p;
        if (p == m_base) popStack(p);
    }
};

void _reserve(void* arr, int n, int elemSize);
void _reserveMore(void* arr, int elemSize);

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
    __forceinline void setSizeUnchecked(int n) { m_size = n; }
    __forceinline void reserve(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            _reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) _reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline void removeAt(int index) { m_data[index] = m_data[--m_size]; }
    __forceinline void removeAtAndCopy(int index) {
        m_size--;
        for (int i = index; i < m_size; i++) m_data[i] = m_data[i + 1];
    }
    __forceinline int indexOf(const T& t) const {
        for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i;
        return -1;
    }
    __forceinline T& expandOne() {
        if (m_size == getCapacity()) _reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
};

template <class T> struct hkLocalArray : public hkArray<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int n) {
        T* p = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
        this->m_data = p;
        m_localMemory = p;
        this->m_capacityAndFlags = n | 0x80000000;
    }
    __forceinline ~hkLocalArray() { T* p = m_localMemory; hkThreadMemory::getInstance().deallocateStack(p); }
};

template <class T> struct LA {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T* m_localMemory;
    __forceinline void init(int n) {
        m_data = 0; m_size = 0; m_capacityAndFlags = 0x80000000;
        T* p = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
        m_data = p;
        m_localMemory = p;
        m_capacityAndFlags = n | 0x80000000;
    }
    __forceinline void fini() {
        T* p = m_localMemory; hkThreadMemory::getInstance().deallocateStack(p);
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
    __forceinline void setSizeUnchecked(int n) { m_size = n; }
    __forceinline void reserve(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            _reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void removeAt(int index) { m_data[index] = m_data[--m_size]; }
    __forceinline T& expandOne() {
        if (m_size == getCapacity()) _reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
};

struct hkSurfaceConstraintInfo {
    hkVector4 m_plane;
    hkVector4 m_velocity;
    hkReal m_staticFriction;
    hkReal m_extraUpStaticFriction;
    hkReal m_extraDownStaticFriction;
    hkReal m_dynamicFriction;
    int m_priority;
};

struct hkSurfaceConstraintInteraction {
    char m_touched;
    char m_stopped;
    char pad[2];
    hkReal m_surfaceTime;
    hkReal m_penaltyDistance;
    int m_status;
};

struct hkSimplexSolverInput {
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkVector4 m_maxSurfaceVelocity;
    hkVector4 m_upVector;
    hkReal m_deltaTime;
    hkReal m_minDeltaTime;
    hkSurfaceConstraintInfo* m_constraints;
    int m_numConstraints;
    __forceinline void init() {
        m_upVector.x = 0.0f; m_upVector.y = 1.0f; m_upVector.z = 0.0f; m_upVector.w = 0.0f;
        m_maxSurfaceVelocity.setAll3(1.1920929e-07f);
        m_position.setZero4();
    }
};

struct hkSimplexSolverOutput {
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkReal m_deltaTime;
    hkSurfaceConstraintInteraction* m_planeInteractions;
};

void hkSimplexSolverSolve(const hkSimplexSolverInput& input, hkSimplexSolverOutput& output);

struct hkShape;
struct hkCollidable {
    const hkShape* m_shape;
    unsigned int m_shapeKey;
    const hkTransform* m_motion;
    const hkCollidable* m_parent;
    signed char m_ownerOffset;
    char pad11[3];
    int m_broadPhaseId;
    char m_type;
    char pad19[3];
    unsigned int m_collisionFilterInfo;
    __forceinline void* getOwner() const { return (void*)((char*)this + m_ownerOffset); }
};

struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkRootCdPoint {
    hkContactPoint m_contact;
    const hkCollidable* m_rootCollidableA;
    unsigned int m_shapeKeyA;
    const hkCollidable* m_rootCollidableB;
    unsigned int m_shapeKeyB;
};

struct hkShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned int m_filterInfo;
    const void* m_rayShapeCollectionFilter;
    __forceinline void init() { m_filterInfo = 0; m_rayShapeCollectionFilter = 0; }
};

struct __declspec(align(16)) hkShapeRayCastOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    int m_extraInfo;
    int m_pad[2];
    unsigned int m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline void init() { m_hitFraction = 1.0f; m_extraInfo = -1; m_shapeKeys[0] = (unsigned int)-1; m_shapeKeyIndex = 0; }
};

struct hkShape {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual hkBool* castRay(hkBool* result, const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
};

struct hkCdPointCollector {
    virtual void vf00();
    hkReal m_earlyOutDistance;
};

struct hkAllCdPointCollector : public hkCdPointCollector {
    int pad08[2];
    hkArray<hkRootCdPoint> m_hits;
    void sortHits();
    __forceinline void reset() { m_hits.m_size = 0; m_earlyOutDistance = 3.40282e+38f; }
    __forceinline int hasHit() const { return m_hits.getSize() > 0; }
};

struct hkLinearCastInput {
    hkVector4 m_to;
    hkReal m_maxExtraPenetration;
    hkReal m_startPointTolerance;
};

struct hkShapePhantom {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void setPositionAndLinearCast(const hkV4& position, const hkLinearCastInput& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);
    char pad04[0xc];
    hkCollidable m_collidable;
    void setPosition(const hkV4& position, hkReal extraTolerance);
};

struct hkStepInfo { hkReal m_startTime; hkReal m_endTime; hkReal m_deltaTime; hkReal m_invDeltaTime; };

struct hkCharacterProxyListener {
    virtual void vf00();
    virtual void processConstraintsCallback(const hkArray<hkRootCdPoint>& manifold, hkSimplexSolverInput& input);
    virtual void contactPointAddedCallback(const hkRootCdPoint& point);
};

struct hkEntityListener;
struct hkPhantomListener;
struct hkRigidBody { void addEntityListener(hkEntityListener* l); };
struct hkPhantom { void addPhantomListener(hkPhantomListener* l); };

struct hkDebugDisplay { void displayLine(const hkV4& start, const hkV4& end, int color, int tag); };
extern hkDebugDisplay* g_hkDebugDisplay;

struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinus16;
};
struct hkTimerCommand { const char* m_name; unsigned int m_time0; unsigned int m_time1; };
struct hkTimerListCommand { const char* m_name; unsigned int m_time0; unsigned int m_time1; const char* m_name2; };

__forceinline void hkTimerCmd(const char* name, unsigned& lo) {
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(g_hkMonitorTls);
    hkTimerCommand* h = (hkTimerCommand*)s->m_end;
    if ((char*)h < s->m_capacityMinus16) {
        h->m_name = name;
        _ReadWriteBarrier();
        *(volatile unsigned*)&lo = (unsigned int)__rdtsc();
        h->m_time0 = *(volatile unsigned*)&lo;
        s->m_end = (char*)(h + 1);
    }
}
__forceinline void hkTimerList(const char* name, const char* name2, unsigned& lo) {
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(g_hkMonitorTls);
    hkTimerListCommand* h = (hkTimerListCommand*)s->m_end;
    if ((char*)h < s->m_capacityMinus16) {
        h->m_name = name;
        h->m_name2 = name2;
        _ReadWriteBarrier();
        *(volatile unsigned*)&lo = (unsigned int)__rdtsc();
        h->m_time0 = *(volatile unsigned*)&lo;
        s->m_end = (char*)(h + 1);
    }
}

struct AW { LA<hkSurfaceConstraintInfo>* p; };
static __declspec(noinline) bool addMaxSlopePlane(hkReal maxSlopeCos, const hkV4& up, int index, AW wa)
{
    LA<hkSurfaceConstraintInfo>& surfaceConstraintsInOut = *wa.p;
    const hkReal surfaceVerticalComponent = surfaceConstraintsInOut[index].m_plane.dot3(up);
    if (surfaceVerticalComponent > 0.01f && surfaceVerticalComponent < maxSlopeCos) {
        hkSurfaceConstraintInfo& newConstraint = surfaceConstraintsInOut.expandOne();
        newConstraint = surfaceConstraintsInOut[index];
        newConstraint.m_plane.addMul4(-surfaceVerticalComponent, up);
        newConstraint.m_plane.normalize3();
        return true;
    }
    return false;
}

struct hkCharacterProxy {
    virtual void vf00();
    virtual void vf01();
    virtual void updateManifold(const hkAllCdPointCollector& startPointCollector, const hkAllCdPointCollector& castCollector);
    virtual void extractSurfaceConstraintInfo(const hkRootCdPoint& pt, hkSurfaceConstraintInfo& out, hkReal timeTravelled);
    hkVector4 m_velocity;
    hkVector4 m_oldDisplacement;
    hkShapePhantom* m_shapePhantom;
    hkReal m_dynamicFriction;
    hkReal m_staticFriction;
    int pad3c;
    hkVector4 m_up;
    hkReal m_extraUpStaticFriction;
    hkReal m_extraDownStaticFriction;
    hkReal m_keepDistance;
    hkReal m_keepContactTolerance;
    hkReal m_contactAngleSensitivity;
    int m_userPlanes;
    hkReal m_maxCharacterSpeedForSolver;
    hkReal m_characterStrength;
    hkReal m_characterMass;
    hkArray<hkRootCdPoint> m_manifold;
    hkArray<hkCharacterProxyListener*> m_listeners;
    hkArray<hkRigidBody*> m_bodies;
    hkArray<hkPhantom*> m_phantoms;
    hkReal m_maxSlopeCosine;
    hkReal m_penetrationRecoverySpeed;
    int m_maxCastIterations;
    bool m_refreshManifoldInCheckSupport;

    void convertFractionToDistance(const hkRootCdPoint* hits, int numHits, const hkV4& displacement) const;
    int findSurface(const hkRootCdPoint& info) const;
    void applySurfaceInteractions(const hkStepInfo& info, const hkV4& gravity);
    hkReal moveToLinearCastHitPosition(const hkSimplexSolverOutput& output, const hkAllCdPointCollector& castCollector, const hkLinearCastInput& castInput, hkV4& position);
    __forceinline void fireConstraintsProcessed(const hkArray<hkRootCdPoint>& manifold, hkSimplexSolverInput& input) {
        for (int i = m_listeners.getSize() - 1; i >= 0; i--)
            m_listeners[i]->processConstraintsCallback(manifold, input);
    }
    __forceinline void fireContactAdded(const hkRootCdPoint& point) {
        for (int i = m_listeners.getSize() - 1; i >= 0; i--)
            m_listeners[i]->contactPointAddedCallback(point);
    }
    void integrateWithCollectors(const hkStepInfo& stepInfo, const hkVector4& gravity, hkAllCdPointCollector& castCollector, hkAllCdPointCollector& startPointCollector);
};

struct __declspec(align(16)) S0 {
    hkVector4 position;
    hkReal remainingTime;
    LA<hkSurfaceConstraintInfo> sc;
    union { int off; int simplexResultOk; };
    union { int i; hkSurfaceConstraintInteraction* interData; };
    union { int iter; unsigned lo0; };
};
struct __declspec(align(16)) Frame {
    hkVector4 dir;
    AW w;
    int pad64[2];
    unsigned lo6c;
    hkVector4 start;
    hkVector4 end;
    hkVector4 eqt;
    int padA0[2];
    hkReal dx;
    char padAC[3];
    hkBool rayRes;
    hkLinearCastInput castInput;
    unsigned loD0, loD4, loD8, loDC;
    hkSimplexSolverOutput output;
    hkSimplexSolverInput input;
    hkVector4 absUp;
    hkShapeRayCastInput rayInput;
    int pad1a0[2];
    int interCap;
    int pad1ac;
    hkShapeRayCastOutput rayOutput;
};

// FUNCTION: 00b5a910 ?integrateWithCollectors@hkCharacterProxy@@QAEXABUhkStepInfo@@ABUhkVector4@@AAUhkAllCdPointCollector@@2@Z
void hkCharacterProxy::integrateWithCollectors(const hkStepInfo& stepInfo, const hkVector4& gravity, hkAllCdPointCollector& castCollector, hkAllCdPointCollector& startPointCollector)
{
    Frame f;
    S0 s0;
    hkTimerList("LtupdateCharacter", "StCast", s0.lo0);

    s0.position = m_shapePhantom->m_collidable.m_motion->m_translation;
    s0.remainingTime = stepInfo.m_deltaTime;

    f.castInput.m_startPointTolerance = m_keepDistance + m_keepContactTolerance;
    f.castInput.m_maxExtraPenetration = 0.01f;

    for (s0.iter = 0; (s0.remainingTime > 1.1920929e-07f) && (s0.iter < m_maxCastIterations); s0.iter++)
    {
        hkTimerCmd("StInitialCast", f.loD8);

        f.castInput.m_to.setAdd4(s0.position, m_oldDisplacement);

        castCollector.reset();
        startPointCollector.reset();

        m_shapePhantom->setPositionAndLinearCast(s0.position, f.castInput, castCollector, &startPointCollector);

        if (castCollector.hasHit())
        {
            castCollector.sortHits();
            convertFractionToDistance(castCollector.m_hits.begin(), castCollector.m_hits.getSize(), m_oldDisplacement);
        }

        hkTimerCmd("StUpdateManifold", f.loD4);
        updateManifold(startPointCollector, castCollector);

        s0.sc.init(m_userPlanes + m_manifold.getSize() + 10);
        s0.sc.setSizeUnchecked(m_manifold.getSize());
        {
            f.rayInput.init();
            f.rayOutput.init();
            f.rayInput.m_filterInfo = m_shapePhantom->m_collidable.m_collisionFilterInfo;
            int sco = 0;
            for (s0.i = 0, s0.off = 0; s0.i < m_manifold.getSize(); s0.i++, s0.off += sizeof(hkRootCdPoint), sco += sizeof(hkSurfaceConstraintInfo))
            {
                extractSurfaceConstraintInfo((*(hkRootCdPoint*)((char*)m_manifold.m_data + J_(s0.off))), (*(hkSurfaceConstraintInfo*)((char*)s0.sc.m_data + sco)), stepInfo.m_deltaTime - s0.remainingTime);
                f.w.p = &s0.sc;
                if (addMaxSlopePlane(m_maxSlopeCosine, m_up, s0.i, f.w))
                {
                    f.dir = (*(hkSurfaceConstraintInfo*)((char*)s0.sc.m_data + J_(sco))).m_plane;
                    f.dir.x = -f.dir.x;
                    f.dir.y = -f.dir.y;
                    f.dir.z = -f.dir.z;
                    f.absUp.x = hkMath::fabs(m_up.x);
                    f.absUp.y = hkMath::fabs(m_up.y);
                    f.absUp.z = hkMath::fabs(m_up.z);
                    int axis = (f.absUp.x < f.absUp.y) ? ((f.absUp.y < f.absUp.z) ? 2 : 1) : ((f.absUp.x < f.absUp.z) ? 2 : 0);
                    f.dir(axis) = 0.0f;
                    f.start = m_up;
                    f.start.add4(s0.position);
                    f.dir.normalize3();
                    f.end.x = f.dir.x * 2.0;
                    f.end.y = f.dir.y * 2.0;
                    f.end.z = f.dir.z * 2.0;
                    f.end.w = f.dir.w * 2.0;
                    f.end.add4(f.start);
                    const hkTransform& t = *(*(hkRootCdPoint*)((char*)m_manifold.m_data + s0.off)).m_rootCollidableB->m_motion;
                    setTransformedInversePos(f.rayInput.m_from, t, f.start, f.dx);
                    f.rayInput.m_from.w = 0.0f;
                    setTransformedInversePos(f.rayInput.m_to, t, f.end, f.dx);
                    f.rayInput.m_to.w = 0.0f;
                    (*(hkRootCdPoint*)((char*)m_manifold.m_data + s0.off)).m_rootCollidableB->m_shape->castRay(&f.rayRes, f.rayInput, f.rayOutput);
                    g_hkDebugDisplay->displayLine(f.start, f.end, 0xffffff00, 0);
                    if (!(f.rayOutput.m_hitFraction < 1.0f))
                    {
                        s0.sc.removeAt(s0.sc.getSize() - 1);
                    }
                }
            }
        }

        if (s0.sc.getCapacity() - s0.sc.getSize() < m_userPlanes)
        {
            s0.sc.reserve(s0.sc.getSize() + m_userPlanes);
        }

        hkTimerCmd("StSlexMove", f.loDC);
        f.input.init();
        {
            int n = s0.sc.getSize() + m_userPlanes;
            hkThreadMemory& tm = hkThreadMemory::getInstance();
            int nb = (n * sizeof(hkSurfaceConstraintInteraction) + 0x10) & -0x10;
            char* cur = tm.m_current;
            char* next = cur + nb;
            if (next <= tm.m_end) { tm.m_current = next; s0.interData = (hkSurfaceConstraintInteraction*)cur; }
            else s0.interData = (hkSurfaceConstraintInteraction*)tm.onStackOverflow(nb);
            f.interCap = n | 0x80000000;
        }
        f.input.m_constraints = s0.sc.begin();
        f.input.m_numConstraints = s0.sc.getSize();
        f.input.m_velocity = m_velocity;
        f.input.m_deltaTime = s0.remainingTime;
        if (m_velocity.lengthSquared3() == 0.0f)
        {
            f.input.m_minDeltaTime = 0.0f;
        }
        else
        {
            f.input.m_minDeltaTime = m_keepDistance * m_velocity.lengthInverse3() * 0.5;
        }
        f.input.m_position.setZero4();
        f.input.m_upVector = m_up;
        f.input.m_maxSurfaceVelocity.setAll3(m_maxCharacterSpeedForSolver);

        fireConstraintsProcessed(m_manifold, f.input);

        f.output.m_planeInteractions = s0.interData;

        hkSimplexSolverSolve(f.input, f.output);

        hkTimerCmd("StApplySurf", f.loD0);
        applySurfaceInteractions(stepInfo, gravity);

        hkTimerCmd("StCastMove", f.lo6c);
        {
            f.eqt.setSub4(m_oldDisplacement, f.output.m_position);
            f.eqt.setAbs4(f.eqt);
            const hkReal e = 1e-3f;
            s0.simplexResultOk = ((((f.eqt.x <= e) ? 8 : 0) | ((f.eqt.y <= e) ? 4 : 0) | ((f.eqt.z <= e) ? 2 : 0) | ((f.eqt.w <= e) ? 1 : 0)) & 0xe) == 0xe;
            if (!s0.simplexResultOk)
            {
                f.castInput.m_to.setAdd4(s0.position, f.output.m_position);
                castCollector.reset();
                m_shapePhantom->setPositionAndLinearCast(s0.position, f.castInput, castCollector, 0);

                if (castCollector.hasHit())
                {
                    castCollector.sortHits();
                    convertFractionToDistance(castCollector.m_hits.begin(), castCollector.m_hits.getSize(), f.output.m_position);

                    while (findSurface(castCollector.m_hits[0]) != -1)
                    {
                        castCollector.m_hits.removeAtAndCopy(0);
                        if (!castCollector.hasHit())
                        {
                            s0.simplexResultOk = 1;
                            break;
                        }
                    }

                    if (castCollector.hasHit())
                    {
                        const hkRootCdPoint& surface = castCollector.m_hits[0];
                        fireContactAdded(surface);
                        m_manifold.pushBack(surface);
                        if (!m_refreshManifoldInCheckSupport)
                        {
                            const hkCollidable* coll = surface.m_rootCollidableB;
                            if (coll->m_type == 1)
                            {
                                hkRigidBody* body = (hkRigidBody*)coll->getOwner();
                                if (body && m_bodies.indexOf(body) == -1)
                                {
                                    body->addEntityListener((hkEntityListener*)((char*)this + 8));
                                    m_bodies.pushBack(body);
                                }
                            }
                            coll = surface.m_rootCollidableB;
                            if (coll->m_type == 2)
                            {
                                hkPhantom* phantom = (hkPhantom*)coll->getOwner();
                                if (phantom && m_phantoms.indexOf(phantom) == -1)
                                {
                                    phantom->addPhantomListener((hkPhantomListener*)((char*)this + 0xc));
                                    m_phantoms.pushBack(phantom);
                                }
                            }
                        }
                    }
                }
                else
                {
                    goto okPath;
                }
            }

            if (s0.simplexResultOk)
            {
okPath:
                s0.position.x = s0.position.x + f.output.m_position.x; s0.position.y += f.output.m_position.y; s0.position.z += f.output.m_position.z; s0.position.w += f.output.m_position.w;
                s0.remainingTime -= f.output.m_deltaTime;
            }
            else
            {
                s0.remainingTime -= moveToLinearCastHitPosition(f.output, castCollector, f.castInput, s0.position);
            }
            m_oldDisplacement = f.output.m_position;
        }
        {
            hkThreadMemory& tm0 = hkThreadMemory::getInstance();
            hkSurfaceConstraintInteraction* p = s0.interData;
            tm0.deallocateStack(p);
            if ((f.interCap & 0x80000000) == 0)
            {
                int cap = f.interCap & 0x3fffffff;
                hkThreadMemory& tm = hkThreadMemory::getInstance();
                tm.deallocateChunk(p, cap * sizeof(hkSurfaceConstraintInteraction), 0x15);
            }
        }
        s0.sc.fini();
    }

    m_velocity = f.output.m_velocity;
    m_shapePhantom->setPosition(s0.position, f.castInput.m_startPointTolerance);

    hkTimerCmd("lt", f.lo6c);
}
