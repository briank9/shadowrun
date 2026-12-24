// STATUS: 99.6% (left: load order of manifold size and userPlanes, add4 normal y and mul4 normal y x87 operand order)
// FLAGS: /O2 /Gy /GS- /EHs-c-
// COMPILER: RTM
// NOTE: no-code knobs: J_() on constraints.m_data in the first loop and the reference q in mul4 set operand order; _ReadWriteBarrier() in hkTimerCmd keeps the store of the name first.
#include <math.h>
#include <intrin.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkMonitorTls;
extern unsigned long g_hkThreadMemoryTls;
extern const char g_timerEnd[];

namespace hkMath { __forceinline hkReal sqrt(hkReal r){ return (hkReal)::sqrt(r);} __forceinline hkReal sqrtInverse(hkReal r){ return 1.0f/hkMath::sqrt(r);} __forceinline hkReal fabs(hkReal r){ return (hkReal)::fabs(r);} }

struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };

struct __declspec(align(16)) hkVector4 {
    union { struct { hkReal x, y, z, w; }; hkReal v[4]; };
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal dot3b(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void mul4(hkReal r) { x *= r; { hkReal& q = y; q *= r; } z *= r; w *= r; }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = x * x + y * y + z * z; return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void add4n(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void mul4n(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void normalize3n() { mul4n(lengthInverse3()); }
    __forceinline hkReal lengthInverse3b() const { hkReal l2 = x * x + (y * y + z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3b() { mul4(lengthInverse3b()); }
    __forceinline int compareLessThanEqual4(const hkVector4& a) const {
        return ((x <= a.x) ? 8 : 0) | ((y <= a.y) ? 4 : 0) | ((z <= a.z) ? 2 : 0) | ((w <= a.w) ? 1 : 0);
    }
    __forceinline hkBool equals3(const hkVector4& v, hkReal epsilon = 1e-3f) const {
        hkVector4 t; t.setSub4(*this, v); t.setAbs4(t);
        hkVector4 e; e.setAll3(epsilon);
        return (t.compareLessThanEqual4(e) & 0xe) == 0xe;
    }
};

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
    __forceinline void setSize(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            _reserve(this, newSize, sizeof(T));
        }
        m_size = n;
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
    __forceinline LA() {}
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
    __forceinline void setSize(int n) {
        int cap = getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            _reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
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
    hkSurfaceConstraintInfo& operator=(const hkSurfaceConstraintInfo& o);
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
};

struct hkSimplexSolverOutput {
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkReal m_deltaTime;
    hkSurfaceConstraintInteraction* m_planeInteractions;
};

void hkSimplexSolverSolve(const hkSimplexSolverInput& input, hkSimplexSolverOutput& output);

struct hkRootCdPoint { char data[0x30]; };
struct hkAllCdPointCollector;

struct hkSurfaceInfo {
    int m_supportedState;
    int pad[3];
    hkVector4 m_surfaceNormal;
    hkVector4 m_surfaceVelocity;
};

struct hkCharacterProxyListener {
    virtual void vf00();
    virtual void processConstraintsCallback(const hkArray<hkRootCdPoint>& manifold, hkSimplexSolverInput& input);
};

struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    char* m_capacityMinus16;
};
struct hkTimerCommand { const char* m_name; unsigned int m_time0; unsigned int m_time1; };

__forceinline void hkTimerCmd(const char* name) {
    hkMonitorStream* s = (hkMonitorStream*)TlsGetValue(g_hkMonitorTls);
    hkTimerCommand* h = (hkTimerCommand*)s->m_end;
    if ((char*)h < s->m_capacityMinus16) {
        h->m_name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        h->m_time0 = t;
        s->m_end = (char*)(h + 1);
    }
}

struct AW { LA<hkSurfaceConstraintInfo>* p; };
static __declspec(noinline) bool addMaxSlopePlane(hkReal maxSlopeCos, const hkVector4& up, int index, AW wa)
{
    LA<hkSurfaceConstraintInfo>& surfaceConstraintsInOut = *wa.p;
    const hkReal surfaceVerticalComponent = surfaceConstraintsInOut[index].m_plane.dot3b(up);
    if (surfaceVerticalComponent > 0.01f && surfaceVerticalComponent < maxSlopeCos) {
        hkSurfaceConstraintInfo& newConstraint = surfaceConstraintsInOut.expandOne();
        newConstraint = surfaceConstraintsInOut[index];
        newConstraint.m_plane.addMul4(-surfaceVerticalComponent, up);
        newConstraint.m_plane.normalize3b();
        return true;
    }
    return false;
}

struct hkCharacterProxy {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void extractSurfaceConstraintInfo(const hkRootCdPoint& pt, hkSurfaceConstraintInfo& out, hkReal timeTravelled);
    char pad04[0x2c];
    hkVector4 m_up;
    char pad50[0x14];
    int m_userPlanes;
    hkReal m_maxCharacterSpeedForSolver;
    char pad6c[8];
    hkArray<hkRootCdPoint> m_manifold;
    hkArray<hkCharacterProxyListener*> m_listeners;
    char pad8c[0x18];
    hkReal m_maxSlopeCosine;
    char pada8[8];
    bool m_refreshManifoldInCheckSupport;

    void refreshManifold(hkAllCdPointCollector& c);
    __forceinline void fireConstraintsProcessed(const hkArray<hkRootCdPoint>& manifold, hkSimplexSolverInput& input) {
        for (int i = m_listeners.getSize() - 1; i >= 0; i--)
            m_listeners[i]->processConstraintsCallback(manifold, input);
    }
    void checkSupportWithCollector(const hkVector4& direction, hkSurfaceInfo& ground, hkAllCdPointCollector& startPointCollector);
};

struct Frame {
    LA<hkVector4> storedVelocities;
    LA<hkSurfaceConstraintInteraction> interactions;
    hkVector4 eqt;
};

// FUNCTION: 00b5ba00 ?checkSupportWithCollector@hkCharacterProxy@@QAEXABUhkVector4@@AAUhkSurfaceInfo@@AAUhkAllCdPointCollector@@@Z
void hkCharacterProxy::checkSupportWithCollector(const hkVector4& direction, hkSurfaceInfo& ground, hkAllCdPointCollector& startPointCollector)
{
    hkTimerCmd("TtcheckSupport");

    if (m_refreshManifoldInCheckSupport)
    {
        refreshManifold(startPointCollector);
    }

    LA<hkSurfaceConstraintInfo> constraints;
    constraints.init(m_manifold.m_size + m_userPlanes + 10);
    constraints.setSizeUnchecked(m_manifold.getSize());
    {
        for (int i = 0; i < m_manifold.getSize(); i++)
        {
            extractSurfaceConstraintInfo(m_manifold[i], J_(constraints.m_data)[i], 0.0f);
            AW w = { &constraints };
            addMaxSlopePlane(m_maxSlopeCosine, m_up, i, w);
        }
    }

    if (constraints.getCapacity() - constraints.getSize() < m_userPlanes)
    {
        constraints.reserve(constraints.getSize() + m_userPlanes);
    }

    Frame f;
    f.interactions.init(constraints.getSize() + m_userPlanes);
    f.storedVelocities.init(constraints.getSize() + m_userPlanes);

    hkSimplexSolverInput input;
    hkSimplexSolverOutput output;
    {
        input.m_position.setZero4();
        input.m_constraints = constraints.begin();
        input.m_numConstraints = constraints.getSize();
        input.m_velocity = direction;
        input.m_deltaTime = 1.0f / 60.0f;
        input.m_minDeltaTime = 1.0f / 60.0f;
        input.m_upVector = m_up;
        input.m_maxSurfaceVelocity.setAll3(m_maxCharacterSpeedForSolver);
        output.m_planeInteractions = f.interactions.begin();

        fireConstraintsProcessed(m_manifold, input);

        f.storedVelocities.setSize(input.m_numConstraints);
        f.interactions.setSize(input.m_numConstraints);
        constraints.setSize(input.m_numConstraints);

        for (int i = 0; i < input.m_numConstraints; ++i)
        {
            f.storedVelocities[i] = constraints[i].m_velocity;
            constraints[i].m_velocity.setZero4();
        }

        hkSimplexSolverSolve(input, output);
    }

    ground.m_surfaceVelocity.setZero4();
    ground.m_surfaceNormal.setZero4();

    hkVector4& eqt = f.eqt; eqt.setSub4(output.m_velocity, direction); eqt.setAbs4(eqt);
    hkVector4 eqe; eqe.setAll3(1e-3f);
    if ((eqt.compareLessThanEqual4(eqe) & 0xe) == 0xe)
    {
        ground.m_supportedState = 0;
    }
    else
    {
        if (output.m_velocity.lengthSquared3() < .001f)
        {
            ground.m_supportedState = 2;
        }
        else
        {
            output.m_velocity.normalize3();
            hkReal angleSin = output.m_velocity.dot3(direction);
            hkReal cosSqr = 1 - angleSin * angleSin;
            if (cosSqr < m_maxSlopeCosine * m_maxSlopeCosine)
            {
                ground.m_supportedState = 1;
            }
            else
            {
                ground.m_supportedState = 2;
            }
        }
    }
    if (ground.m_supportedState != 0)
    {
        int numTouching = 0;
        for (int i = 0; i < input.m_numConstraints; i++)
        {
            if ((f.interactions[i].m_touched) && hkReal(constraints[i].m_plane.dot3(direction)) < -.08f)
            {
                ground.m_surfaceNormal.add4n(constraints[i].m_plane);
                ground.m_surfaceVelocity.add4(f.storedVelocities[i]);
                numTouching++;
            }
        }
        if (numTouching > 0)
        {
            ground.m_surfaceNormal.normalize3n();
            ground.m_surfaceVelocity.mul4(1 / (hkReal)numTouching);
        }
        else
        {
            ground.m_supportedState = 0;
        }
    }
    hkTimerCmd(g_timerEnd);
    f.storedVelocities.fini();
    f.interactions.fini();
    constraints.fini();
}
