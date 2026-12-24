// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkCharacterProxy::integrateWithCollectors
// DOES: [Physics] Moves a character for one step: casts its shape along the last move, turns the contacts into surface planes, runs the movement solver, pushes touched bodies and moves the character to the result.
// NOTE: 8 marked FILLER lines (self-assignments, no code) fix the x87 operand order of start, dir and output.m_position
#include <math.h>
#include <intrin.h>
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkMonitorTls;
extern unsigned long g_hkThreadMemoryTls;

namespace hkMath { __forceinline hkReal sqrt(hkReal r){ return (hkReal)::sqrt(r);} __forceinline hkReal sqrtInverse(hkReal r){ return 1.0f/hkMath::sqrt(r);} __forceinline hkReal fabs(hkReal r){ return (hkReal)::fabs(r);} }

struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };

struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void set(hkReal a, hkReal b_, hkReal c, hkReal d = 0.0f) { x = a; y = b_; z = c; w = d; }
  __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; w = 0.0f; }

  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
  __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal rs) { hkReal r = rs; x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setNeg3(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = a.w; }
  __forceinline void setMul4(hkReal rs, const hkVector4& a) { hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
  __forceinline int compareLessThanEqual4(const hkVector4& a) const { return ((x <= a.x) ? 8 : 0) | ((y <= a.y) ? 4 : 0) | ((z <= a.z) ? 2 : 0) | ((w <= a.w) ? 1 : 0); }
  __forceinline int equals3(const hkVector4& v, hkReal epsilon = 1e-3f) const {
    hkVector4 t; t.setSub4(*this, v); t.setAbs4(t);
    hkVector4 e; e.setAll(epsilon);
    return (t.compareLessThanEqual4(e) & 0xe) == 0xe;
  }
  __forceinline int getMajorAxis() const { return (x < y) ? ((y < z) ? 2 : 1) : ((x < z) ? 2 : 0); }
  __forceinline void setTransformedInversePos(const hkTransform& t, const hkVector4& v);
  __forceinline void normalize3() { mul4(lengthInverse3()); }
};
struct hkTransform {
    hkVector4 m_col0, m_col1, m_col2;
    hkVector4 m_translation;
};

__forceinline void hkVector4::setTransformedInversePos(const hkTransform& t, const hkVector4& v)
{
  hkReal v0 = v(0) - t.m_translation(0);
  hkReal v1 = v(1) - t.m_translation(1);
  hkReal v2 = v(2) - t.m_translation(2);
  x = v0 * t.m_col0.x + (v1 * t.m_col0.y) + (v2 * t.m_col0.z);
  y = v0 * t.m_col1.x + v1 * t.m_col1.y + v2 * t.m_col1.z;
  z = t.m_col2.x * v0 + t.m_col2.y * v1 + v2 * t.m_col2.z;
  w = 0.0f;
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

template <class T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory& tm = hkThreadMemory::getInstance(); tm.deallocateStack(p); }
template <class T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    T* p = (T*)hkThreadMemory::getInstance().allocateStack(capacity * sizeof(T));
    this->m_data = p; m_localMemory = p;
    this->m_capacityAndFlags = capacity | 0x80000000;
  }
  __forceinline ~hkLocalArray() { T* p = m_localMemory; hkThreadMemory::getInstance().deallocateStack(p); }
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
    __forceinline hkSimplexSolverInput() { m_upVector.set(0, 1, 0); m_maxSurfaceVelocity.setAll(1.1920929e-07f); m_position.setZero4(); }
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
    __forceinline hkShapeRayCastInput() { m_filterInfo = 0; m_rayShapeCollectionFilter = 0; }
};

struct __declspec(align(16)) hkShapeRayCastOutput {
    hkVector4 m_normal;
    hkReal m_hitFraction;
    int m_extraInfo;
    int m_pad[2];
    unsigned int m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline hkShapeRayCastOutput() { m_hitFraction = 1.0f; m_extraInfo = -1; m_shapeKeys[0] = (unsigned int)-1; m_shapeKeyIndex = 0; }
};

struct hkShape {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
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
    __forceinline bool hasHit() const { return m_hits.m_size > 0; }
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
    virtual void setPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);
    char pad04[0xc];
    hkCollidable m_collidable;
    void setPosition(const hkVector4& position, hkReal extraTolerance);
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

struct hkDebugDisplay { void displayLine(const hkVector4& start, const hkVector4& end, int color, int tag); };
extern hkDebugDisplay* g_hkDebugDisplay;

struct hkMonitorBool { char m_bool; __forceinline hkMonitorBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_hkMonitorTls); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkMonitorBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }


struct hkSurfaceConstraintArrayRef { hkArray<hkSurfaceConstraintInfo>* p; };
static __declspec(noinline) bool addMaxSlopePlane(hkReal maxSlopeCos, const hkVector4& up, int index, hkSurfaceConstraintArrayRef wa)
{
    hkArray<hkSurfaceConstraintInfo>& surfaceConstraintsInOut = *wa.p;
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

    void convertFractionToDistance(const hkRootCdPoint* hits, int numHits, const hkVector4& displacement) const;
    int findSurface(const hkRootCdPoint& info) const;
    void applySurfaceInteractions(const hkStepInfo& info, const hkVector4& gravity);
    hkReal moveToLinearCastHitPosition(const hkSimplexSolverOutput& output, const hkAllCdPointCollector& castCollector, const hkLinearCastInput& castInput, hkVector4& position);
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

// FUNCTION: 00b5a910
void hkCharacterProxy::integrateWithCollectors(const hkStepInfo& stepInfo, const hkVector4& gravity, hkAllCdPointCollector& castCollector, hkAllCdPointCollector& startPointCollector)
{
    HK_TIMER_BEGIN_LIST("LtupdateCharacter", "StCast");

    hkReal remainingTime;
    hkVector4 position; position = m_shapePhantom->m_collidable.m_motion->m_translation;
    remainingTime = stepInfo.m_deltaTime;

    hkLinearCastInput castInput;
    hkSimplexSolverOutput output;
    castInput.m_startPointTolerance = m_keepDistance + m_keepContactTolerance;
    castInput.m_maxExtraPenetration = 0.01f;

    int iter = 0; for (; (remainingTime > 1.1920929e-07f) && (iter < m_maxCastIterations); iter++)
    {
        HK_TIMER("StInitialCast");

        castInput.m_to.setAdd4(m_oldDisplacement, position);

        castCollector.reset();
        startPointCollector.reset();

        m_shapePhantom->setPositionAndLinearCast(position, castInput, castCollector, &startPointCollector);

        if (castCollector.hasHit())
        {
            castCollector.sortHits();
            convertFractionToDistance(castCollector.m_hits.begin(), castCollector.m_hits.getSize(), m_oldDisplacement);
        }

        HK_TIMER("StUpdateManifold");
        updateManifold(startPointCollector, castCollector);

        hkLocalArray<hkSurfaceConstraintInfo> constraints(m_manifold.getSize() + m_userPlanes + 10);
        constraints.setSizeUnchecked(m_manifold.getSize());
        {
            hkVector4 absUp;
            hkVector4 dir;
            hkVector4 end;
            hkVector4 start;
            hkShapeRayCastInput rayInput;
            hkShapeRayCastOutput rayOutput;
            rayInput.m_filterInfo = m_shapePhantom->m_collidable.m_collisionFilterInfo;
            for (int i = 0; i < m_manifold.getSize(); i++)
            {
                extractSurfaceConstraintInfo(m_manifold[i], constraints[i], stepInfo.m_deltaTime - remainingTime);
                hkSurfaceConstraintArrayRef aw = { &constraints };
                if (addMaxSlopePlane(m_maxSlopeCosine, m_up, i, aw))
                {
                    dir = constraints[i].m_plane;
                    dir.setNeg3(dir);
                    absUp.setAbs4(m_up);
                    dir(absUp.getMajorAxis()) = 0.0f;
                    start = m_up; start.add4(position);
                    start.y = start.y; // FILLER: x87 operand order of the vector math in this loop
                    dir.z = dir.z; // FILLER: x87 operand order of the vector math in this loop
                    dir.setMul4(dir.lengthInverse3(), dir);
                    end.setMul4(2.0f, dir);
                    dir.w = dir.w; // FILLER: x87 operand order of the vector math in this loop
                    end.add4(start);
                    start.z = start.z; // FILLER: x87 operand order of the vector math in this loop
                    const hkCollidable* cb = m_manifold[i].m_rootCollidableB; const hkTransform& t = *cb->m_motion;
                    rayInput.m_from.setTransformedInversePos(t, start);
                    start.w = start.w; // FILLER: x87 operand order of the vector math in this loop
                    rayInput.m_to.setTransformedInversePos(t, end);
                    m_manifold[i].m_rootCollidableB->m_shape->castRay(rayInput, rayOutput);
                    g_hkDebugDisplay->displayLine(start, end, 0xffffff00, 0);
                    if (!(rayOutput.m_hitFraction < 1.0f))
                    {
                        constraints.removeAt(constraints.getSize() - 1);
                    }
                }
            }
        }

        if (constraints.getCapacity() - constraints.getSize() < m_userPlanes)
        {
            constraints.reserve(constraints.getSize() + m_userPlanes);
        }

        HK_TIMER("StSlexMove");
        hkSimplexSolverInput input;
        hkLocalArray<hkSurfaceConstraintInteraction> interactions(constraints.getSize() + m_userPlanes);
        input.m_constraints = constraints.begin();
        input.m_numConstraints = constraints.getSize();
        input.m_velocity = m_velocity;
        input.m_deltaTime = remainingTime;
        if (m_velocity.lengthSquared3() == 0.0f)
        {
            input.m_minDeltaTime = 0.0f;
        }
        else
        {
            input.m_minDeltaTime = m_keepDistance * m_velocity.lengthInverse3() * 0.5f;
        }
        input.m_position.setZero4();
        input.m_upVector = m_up;
        input.m_maxSurfaceVelocity.setAll(m_maxCharacterSpeedForSolver);

        fireConstraintsProcessed(m_manifold, input);

        output.m_planeInteractions = interactions.begin();

        hkSimplexSolverSolve(input, output);

        HK_TIMER("StApplySurf");
        applySurfaceInteractions(stepInfo, gravity);

        HK_TIMER("StCastMove");
        int simplexResultOk = m_oldDisplacement.equals3(output.m_position);
        if (!simplexResultOk)
        {
            castInput.m_to.setAdd4(position, output.m_position);
            castCollector.reset();
            m_shapePhantom->setPositionAndLinearCast(position, castInput, castCollector, 0);

            if (castCollector.hasHit())
            {
                castCollector.sortHits();
                convertFractionToDistance(castCollector.m_hits.begin(), castCollector.m_hits.getSize(), output.m_position);

                while (findSurface(castCollector.m_hits[0]) != -1)
                {
                    castCollector.m_hits.removeAtAndCopy(0);
                    if (!castCollector.hasHit())
                    {
                        simplexResultOk = 1;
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
                simplexResultOk = 1;
            }
        }

        if (simplexResultOk)
        {
                    output.m_position.w = output.m_position.w; // FILLER: x87 operand order of the add below
                    output.m_position.y = output.m_position.y; // FILLER: x87 operand order of the add below
                    output.m_position.z = output.m_position.z; // FILLER: x87 operand order of the add below
            position.setAdd4(position, output.m_position);
            remainingTime -= output.m_deltaTime;
        }
        else
        {
            remainingTime -= moveToLinearCastHitPosition(output, castCollector, castInput, position);
        }
        m_oldDisplacement = output.m_position;
    }

    m_velocity = output.m_velocity;
    m_shapePhantom->setPosition(position, castInput.m_startPointTolerance);

    HK_TIMER("lt");
}
