// STATUS: PARTIAL (68.8% of the bytes, exact length, 36 wrong rows, 27 with stack slots masked; was 50.5%, 137 and 112); no filler; all stack slots, the call of F, the addToi / removeToi part and the tail are right now; left: operand order of x87 products (vertex transform x, cross product of body A, start of the velocity dot product, step angles)
// DOES: [Physics] Finds the moment inside the time step at which two fast moving convex objects touch, works out contact point, normal and closing speed, and reports it as a time of impact.
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// Havok predictive GSK agent: TOI search between two convex bodies (secant iterations on the distance, then a
// conservative-advancement refinement through FUN_00b12170) and addToi on the contact manager. x87 code.
#include <math.h>
typedef float hkTime;

typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(const hkReal r) { return hkReal(::sqrt(r)); }
}
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
struct hkQuadReal { hkReal x, y, z, w; };
struct hkQuaternion; struct hkMatrix3; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(const hkReal& a, const hkReal& b, const hkReal& c, const hkReal& d) { x = a; y = b; z = c; w = d; }
  __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { x += rs * a.x; y += rs * a.y; z += rs * a.z; w += rs * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const double nx = v1.y * v2.z - v1.z * v2.y; const double ny = v1.z * v2.x - v1.x * v2.z; const double nz = v1.x * v2.y - v1.y * v2.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    const hkReal s = 1.0f - rt; x = s * v0.x + rt * v1.x; y = s * v0.y + rt * v1.y; z = s * v0.z + rt * v1.z; w = s * v0.w + rt * v1.w;
  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  void setTransformedPos(const hkTransform& t, const hkVector4& p);      // 0xb3bfa0
  void setRotatedDir(const hkTransform& t, const hkVector4& v);          // 0xb3c0c0
  void setRotatedInverseDir(const hkTransform& t, const hkVector4& v);   // 0xb3c140
};
struct hkTransform {
    hkVector4 c0, c1, c2, t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);     // 0xb3d020
};
struct hkSweptTransform {
    hkVector4 com0;       // w = time0
    hkVector4 com1;       // w = invDeltaTime
    hkVector4 rot0, rot1, comLocal;
};
struct hkMotionState {
    hkTransform transform;
    hkSweptTransform swept;   // +0x40
    hkVector4 deltaAngle;     // +0x90
    hkReal objectRadius;      // +0xa0
};
struct hkSphere { hkVector4 v; };
struct hkpShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual int getNumCollisionSpheres() const;                    // 0x20
    virtual const hkSphere* getCollisionSpheres(hkSphere* buf) const; // 0x24
    virtual void v0a(); virtual void v0b(); virtual void v0c();
    virtual int weld(void* ids, char* n, void* cp, const hkTransform& tB, const hkpShape* a,
                     const hkTransform& tA, hkVector4& normal) const; // 0x34
    int pad4;
    int userData;
    int type;      // +0xc
    hkReal radius; // +0x10
};
struct hkpCdBody {
    const hkpShape* shape;
    int key;
    const hkMotionState* motion;
    const hkpCdBody* parent;   // +0xc
};
struct hkStepInfo { hkTime startTime, endTime; hkReal deltaTime, invDeltaTime; };
struct Config { char pad[0x3a]; char flag; };
struct hkpProcessCollisionInput {
    char pad[0x20];
    hkStepInfo stepInfo;   // +0x20
    Config* config;        // +0x30
};
struct hkContactPoint { hkVector4 pos; hkVector4 normal; };
struct hkpGskCache { unsigned short v[4]; unsigned char dimA, dimB, maxDimA, flags; int pad; };
struct hkpContactPointProperties { int a, b, c, d; };
struct ToiInfo {
    hkContactPoint cp;            // +0x3010
    hkTime time;                  // +0x3030
    hkReal sepVel;                // +0x3034
    int pad[2];
    hkpGskCache cache;            // +0x3040
    hkpContactPointProperties props; // +0x3050
};
struct hkpProcessCollisionOutput {
    int pad0;
    void* constraintOwner;        // +4
    char pad8[0x3008];
    ToiInfo toi;                  // +0x3010
};
struct hkpContactMgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual int addToi(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& input,
                       hkpProcessCollisionOutput& output, hkTime toi, hkContactPoint& cp, const hkpGskCache* cache,
                       hkReal& projectedVel, hkpContactPointProperties& props); // 0x18
    virtual void removeToi(const hkpCdBody* a, const hkpCdBody* b, void* owner, hkpContactPointProperties* props); // 0x1c
};
struct hkpAgent3Input {
    const hkpCdBody* bodyA;
    const hkpCdBody* bodyB;
    const hkpProcessCollisionInput* input;
    hkpContactMgr* contactMgr;
    int pad[0x14];
    hkVector4 linearTimInfo;      // +0x60
};
struct Tolerances { hkReal target; hkReal f4, f8; hkReal minSeparation; hkReal accuracy; };
struct Vtx { hkReal x, y, z; unsigned short id; unsigned short pad; };
struct Gsk {
    int dimA;
    int dimB;
    int pad8[6];
    hkVector4 vertsA[4];          // +0x20
    hkVector4 pad60[4];
    hkVector4 vertsBinA[4];       // +0xa0
    Vtx vertsB[4];                // +0xe0
    hkVector4 pad120;
    hkVector4 closest;            // +0x130
    void getClosestPoint(const hkpShape* a, const hkpShape* b, const hkTransform& aTb, hkVector4& sep); // 0xb09ac0
    void getCache(hkpGskCache* c);                                                                     // 0xb079e0
};
struct Motion {
    const hkMotionState* mA;      // +0x00
    const hkMotionState* mB;      // +0x04
    hkSphere* pts;                // +0x08
    int count;                    // +0x0c
    int count2;                   // +0x10
    hkReal radiusSum;             // +0x14
    hkReal f18;                   // +0x18
    hkReal f1c;                   // +0x1c
    hkVector4 normalB;            // +0x20
    hkVector4 vertB;              // +0x30
    const hkStepInfo* stepInfo;   // +0x40
    hkReal f44;                   // +0x44
    hkVector4 linVel;             // +0x50
    hkVector4 angA;               // +0x60
    hkVector4 angB;               // +0x70
    hkReal t;                     // +0x80
};
struct ToiResult { hkReal toi; hkReal pad[3]; hkVector4 point; };

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual char* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(char* p);
    int pad4[7];
    char* m_current;   // +0x20
    char* m_24;
    char* m_start;     // +0x28
    char* m_end;       // +0x2c
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    __forceinline char* allocateStack(int size) {
        size = (size + 16) & ~15;
        char* p = m_current;
        char* end = p + size;
        if (end <= m_end) { m_current = end; return p; }
        return onStackOverflow(size);
    }
    __forceinline void deallocateStack(char* p) {
        m_current = p;
        if (p == m_start) onStackUnderflow(p);
    }
};

template <class T> __forceinline T* hkAllocateStack(int n) { return reinterpret_cast<T*>(hkThreadMemory::getInstance().allocateStack(n * sizeof(T))); }
template <class T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack((char*)p); }
__forceinline void getVertexIds(const Gsk& g, unsigned short* ids, unsigned char& n) {
  ids[0] = g.vertsB[0].id; n = (unsigned char)g.dimB;
  unsigned short invalid = 0xffff;
  if (g.dimB < 2) ids[1] = invalid; else ids[1] = g.vertsB[1].id;
  if (g.dimB < 3) ids[2] = invalid; else ids[2] = g.vertsB[2].id;
}
void lerp2Ha(const hkSweptTransform& st, hkTime time, hkReal toiOn, hkTransform& out);       // 0xb3fb80
void Math_ComputeBlendByMode(const hkVector4* a, const hkVector4* b, int dimA, int dimB, const hkVector4* dir,
                             hkVector4* pt, hkVector4* sep);                                    // 0xb064b0
void FUN_00b12170(const Motion* m, const Tolerances* tol, ToiResult* r);

extern const double g_dZero;
template<class T> inline T hkMax2T(T a, T b) { return b > a ? b : a; }
template<class T> inline T hkMin2T(T a, T b) { return a < b ? a : b; }
inline hkReal hkSqrt(hkReal x) { return (hkReal)sqrt(x); }
inline hkReal hkMax2(hkReal a, hkReal b) { return b > a ? b : a; }

// 0xb117e0: register-argument helper (n, dir, pt, b in registers)
struct hkMotionPair { char pad[0x40]; hkVector4 c0; hkVector4 c1; };
struct MP { const hkMotionPair* p; };
struct VP { const hkVector4* p; };
static __forceinline hkReal pointSpeedA(const hkVector4* n, const hkVector4& ang, const hkVector4* pt, const hkMotionPair* m, hkReal time)
{
  hkVector4 com; { hkReal t = (time - m->c0.w) * m->c1.w; const hkReal s = 1.0f - t; const hkVector4* c = &m->c0; const hkVector4& a = c[0]; const hkVector4& b = c[1]; com.x = s * a(0) + t * b(0); com.y = (s * a.y) + (t * b.y); com.z = s * a.z + b.z * t; }
  hkVector4 r; r(0) = (*pt)(0) - com(0); r(1) = (*pt)(1) - com(1); r(2) = (*pt)(2) - com(2);
  hkVector4 c;
  const double nx = ang(1) * r(2) - r.y * ang.z;
  const double ny = (ang.z * r.x) - (r(2) * ang(0));
  const double nz = ang(0) * r(1) - ang(1) * r(0);
  c.x = nx; c.y = ny; c.z = nz;
  const hkVector4& nn = *n;
  return (c.x * nn.x) + nn(1) * c(1) + c(2) * nn(2);
}
static __forceinline hkReal pointSpeedB(const hkVector4* n, const hkVector4& ang, const hkVector4* pt, const hkMotionPair* m, hkReal time)
{
  hkVector4 com; { hkReal t = (time - m->c0.w) * m->c1.w; const hkReal s = 1.0f - t; const hkVector4& a = m->c0; const hkVector4& b = m->c1; com.x = s * a(0) + t * b(0); com.y = (s * a.y) + (t * b.y); com.z = s * a.z + b.z * t; }
  hkVector4 r; r(0) = (*pt)(0) - com(0); r(1) = (*pt)(1) - com(1); r(2) = (*pt)(2) - com(2);
  hkVector4 c;
  const double nx = ang(1) * r(2) - ang(2) * r(1);
  const double ny = (ang.z * r.x) - (r(2) * ang(0));
  const double nz = ang(0) * r(1) - ang(1) * r(0);
  c.x = nx; c.y = ny; c.z = nz;
  const hkVector4& nn = *n;
  return (c.x * nn.x) + nn(1) * c(1) + c(2) * nn(2);
}
static __declspec(noinline) hkReal F(const hkVector4* pt, const hkVector4* n, const hkVector4* ang, const hkMotionPair* mB, MP mAw, VP lw, hkReal time)
{
  const hkMotionPair* mA = mAw.p; hkVector4 nl; const hkVector4* lin = lw.p;
  nl.setNeg4(*lin);
  const hkVector4& n0 = *n; hkReal rel = n0.dot3(nl);
  { const hkReal v = pointSpeedA(n, ang[0], pt, mA, time); rel += (v <= 0.0f) ? v * 1.2f : v / 1.2f; }
  { const hkReal v = pointSpeedB(n, ang[1], pt, mB, time); if (v >= 0.0f) rel -= v * 1.2f; else rel -= v / 1.2f; }
  return rel;
}
static __forceinline void scaleAngle(hkVector4& o, hkReal rs, const hkVector4& a) { const hkReal r = rs; o.x = r * a.x; o.y = r * a.y; o.z = r * a.z; o.w = r * a.w; }
static __forceinline void interpolatePoint(hkVector4& c, const hkVector4& a, const hkVector4& b, hkReal rt) { const hkReal s = 1.0f - rt; c.x = s * a.x + rt * b.x; c.y = s * a.y + rt * b.y; c.z = s * a.z + rt * b.z; }
static __forceinline const hkpCdBody* rootOf(const hkpCdBody* b) { while (b->parent) b = b->parent; return b; }
struct Frame { hkTransform transA; Motion mo; hkTransform aTb; hkTransform transB; };
struct Ids { unsigned short v[3]; };

// FUNCTION: 00b12630
void FUN_00b12630(const hkpAgent3Input* in3, const Tolerances* tol, Gsk* gsk, int useGsk, const hkVector4* dirIn,
                  const hkVector4* angVel, hkReal t0, hkReal t1, hkReal d0, hkReal d1, hkpProcessCollisionOutput* output)
{
    int i = 0;
    hkReal radiusSum = in3->bodyA->shape->radius + in3->bodyB->shape->radius;
    hkReal ratio = (d1 - d0) / (t1 - t0);
    hkReal dist; hkReal t; char done;
    hkTransform transB; hkTransform transA, aTb; hkVector4 sep; hkVector4 pt;
    hkReal toi;
    do {
        toi = d1 - d0;
        if (toi > -tol->accuracy) {
            t1 = t0;
            toi = 0.5f;
        }
        if (fabsf(d1 - tol->target) < tol->accuracy) {
            done = 1;
            useGsk = 0;
            t = t1;
        } else {
            done = 0;
            toi = (tol->target - d0) / toi;
            if (!(toi > 0.10000000149011612)) toi = 0.1f;
            if (!(toi < 0.8999999761581421)) toi = 0.9f;
            t = (1.0f - toi) * t0 + t1 * toi;
        }
        const hkStepInfo& si = in3->input->stepInfo;
        toi = si.deltaTime * t;
        lerp2Ha(in3->bodyA->motion->swept, si.startTime, toi, transA);
        lerp2Ha(in3->bodyB->motion->swept, si.startTime, toi, transB);
        aTb.setMulInverseMul(transA, transB);
        if (useGsk) {
            gsk->getClosestPoint(in3->bodyA->shape, in3->bodyB->shape, aTb, sep);
            if (gsk->dimA == 1) {
                pt = gsk->vertsA[0];
            } else if (gsk->dimB == 1) {
                pt = gsk->vertsBinA[0];
                { const hkReal& sd = sep.w; pt.x += sd * sep(0); pt.y += sd * sep.y; pt.z += sd * sep.z; pt.w += sd * sep.w; }
            } else {
                pt = gsk->closest;
            }
        } else {
            hkTransform m;
            m = aTb;
            int k = gsk->dimB - 1;
            do {
                const Vtx& v = gsk->vertsB[k];
                hkVector4& o = gsk->vertsBinA[k];
                hkReal b0 = v.x;
                hkReal b1 = v.y;
                hkReal b2 = v.z;
                o.x = m.c1(0) * b1 + m.c0(0) * b0 + m.c2.x * b2 + m.t.x;
                o.y = m.c1.y * b1 + m.c0.y * b0 + m.c2.y * b2 + m.t.y;
                o.z = m.c1.z * b1 + m.c0.z * b0 + m.c2.z * b2 + m.t.z;
                o.w = 0.0f;
            } while (--k >= 0);
            hkVector4 dirB;
            hkReal bx = dirIn->x;
            hkReal by = dirIn->y;
            hkReal bz = dirIn->z;
            dirB(0) = transA.c0(0) * bx + transA.c0(1) * by + transA.c0(2) * bz;
            dirB(1) = transA.c1(0) * bx + transA.c1(1) * by + transA.c1(2) * bz;
            dirB(2) = transA.c2(0) * bx + transA.c2(1) * by + transA.c2(2) * bz;
            dirB.w = 0.0f;
            Math_ComputeBlendByMode(gsk->vertsA, gsk->vertsBinA, gsk->dimA, gsk->dimB, &dirB, &pt, &sep);
        }
        const hkReal dd = sep.w - radiusSum;
        dist = dd;
        if (fabsf(dist - tol->target) < tol->accuracy||done||t0 == t1) break;
        if (dist < tol->target) {
            t1 = t;
            d1 = dist;
        } else {
            t0 = t;
            d0 = dist;
        }
    } while (++i < 10);

    const hkStepInfo* si = &in3->input->stepInfo;
    toi = hkMax2T<hkReal>(tol->minSeparation, si->deltaTime * t); toi += si->startTime;
    if (toi < output->toi.time && si->endTime - tol->minSeparation > toi) {
        const hkpCdBody* bB = in3->bodyB; const hkpShape* shapeA = in3->bodyA->shape; hkVector4 p;
        p.setTransformedPos(transA, pt);

        hkContactPoint cp;
        cp.normal.setRotatedDir(transA, sep);
        { cp.pos.setAddMul4(p, cp.normal, -shapeA->radius - dist);
        cp.normal.w = dist;
        int r = 2;
        hkVector4 n = cp.normal;
        const hkpCdBody* bB2 = in3->bodyB;
        if (bB2->shape->type == 5) {
            unsigned short ids[3];
            int nb = gsk->dimB;
            char cnt = (char)nb;
            ids[0] = gsk->vertsB[0].id;
            const unsigned short none = 0xffff;
            ids[1] = gsk->dimB < 2 ? none : gsk->vertsB[1].id;
            ids[2] = gsk->dimB < 3 ? none : gsk->vertsB[2].id;
            const hkpShape* sB = in3->bodyB->shape;
            r = sB->weld(ids, &cnt, &cp, transB, shapeA, transA, n);
            cp.normal = n;
            if (r == 0 && in3->input->config->flag) return;
        }
        const hkMotionState* mA = in3->bodyA->motion;
        const hkMotionState* mB = in3->bodyB->motion;
        const hkVector4& lin = in3->linearTimInfo;
        hkVector4 vel;
        { vel.x = -lin(0); vel(1) = -lin.y; vel.z = -lin.z; }
        {
            hkReal ts = (toi - mA->swept.com0.w) * mA->swept.com1.w;
            hkVector4 c;
            const hkVector4& a0 = mA->swept.com0; const hkVector4& b0 = mA->swept.com1; const hkReal s = 1.0f - ts; c.x = s * a0.x + ts * b0.x; c.y = s * a0.y + ts * b0(1); c.z = s * a0.z + ts * b0.z;
            hkVector4 r0; r0.setSub4(cp.pos, c);
            hkVector4 cr;
            { const hkVector4& an = angVel[0]; const double nx = an.y * r0(2) - an.z * r0.y; const double ny = an.z * r0.x - an.x * r0(2); const double nz = an.x * r0.y - an.y * r0.x; cr(0) = nx; cr(1) = ny; cr(2) = nz; }
            vel(0) += cr(0); vel(1) += cr(1); vel(2) += cr(2);
        }
        {
            hkReal ts = (toi - mB->swept.com0.w) * mB->swept.com1.w;
            hkVector4 c;
            interpolatePoint(c, mB->swept.com0, mB->swept.com1, ts);
            hkVector4 r0; r0.setSub4(cp.pos, c);
            hkVector4 cr;
            { const hkVector4& an = angVel[1]; const double nx = an.y * r0.z - an.z * r0.y; const double ny = an.z * r0.x - an.x * r0.z; const double nz = an.x * r0.y - an.y * r0.x; cr(0) = nx; cr(1) = ny; cr(2) = nz; }
            vel.sub4(cr);
        }
        const hkVector4& nn = cp.normal; hkReal pv = vel.x * nn.x + vel.y * nn.y + vel.z * nn.z;
        if (r == 1 && pv > -1.1920928955078125e-07f) {
            Motion mo;
            mo.t = t;
            const hkStepInfo& sti = in3->input->stepInfo; const hkReal dt = sti.deltaTime;
            hkReal sA = dt * mA->swept.com1.w;
            hkVector4 dA;
            scaleAngle(dA, sA, mA->deltaAngle);
            hkReal sB = dt * mB->swept.com1.w;
            hkVector4 dB;
            dB.x = sB * mB->deltaAngle.x;
            dB.y = sB * mB->deltaAngle.y;
            dB.z = sB * mB->deltaAngle.z;
            dB.w = sB * mB->deltaAngle.w;
            mo.angA = dA;
            mo.angB = dB;
            hkVector4 ca; { const double wx = dA.y * cp.normal.z - dA.z * cp.normal.y; const double wy = dA.z * cp.normal.x - dA.x * cp.normal.z; const double wz = dA.x * cp.normal.y - dA.y * cp.normal.x; ca.x = wx; ca.y = wy; ca.z = wz; }
            hkVector4 cb; { const double wx = dB.y * cp.normal.z - dB.z * cp.normal.y; const double wy = dB.z * cp.normal.x - dB.x * cp.normal.z; const double wz = dB.x * cp.normal.y - dB.y * cp.normal.x; cb.x = wx; cb.y = wy; cb.z = wz; }
            hkReal lA = ca.length3() * mA->objectRadius;
            hkReal lB = cb.length3() * mB->objectRadius;
            hkReal rot = lB + lA;
            hkReal lv = lin.x * cp.normal.x + lin.y * cp.normal.y + lin.z * cp.normal.z;
            mo.f44 = rot + lv;
            const hkpShape* sh = in3->bodyA->shape; const hkpShape* shB = in3->bodyB->shape; const hkMotionState* msA = in3->bodyA->motion; const hkMotionState* msB = in3->bodyB->motion; mo.mA = msA; mo.mB = msB; mo.radiusSum = shB->radius + sh->radius; mo.stepInfo = &in3->input->stepInfo;
            mo.linVel = lin;
            int ns = sh->getNumCollisionSpheres();
            mo.count2 = ns;
            mo.count = ns;
            mo.pts = hkAllocateStack<hkSphere>(ns);
            sh->getCollisionSpheres(mo.pts);
            hkReal qA = msA->objectRadius * mo.angA.w * mo.angA.w; hkReal qB = msB->objectRadius * mo.angB.w * mo.angB.w; mo.f18 = qA + qB;
            mo.f1c = 1.0f / (mo.f18 + 1.1920928955078125e-07);
            mo.normalB.setRotatedInverseDir(transB, cp.normal);
            mo.vertB.x = gsk->vertsB[0].x;
            mo.vertB.y = gsk->vertsB[0].y;
            mo.vertB.z = gsk->vertsB[0].z;
            mo.vertB.w = *(hkReal*)&gsk->vertsB[0].id;
            ToiResult res;
            res.toi = 1.0f;
            FUN_00b12170(&mo, tol, &res);
            hkDeallocateStack(mo.pts);
            if (res.toi < 1.0f) {
                hkVector4 q;
                q.setTransformedPos(transA, res.point);
                cp.pos = q;
            }
        }
        if (ratio < pv) {
            if (pv * 1.2000000476837158 < ratio) {
                pv = ratio;
            } else {
                MP mp[2] = { { (const hkMotionPair*)in3->bodyB->motion }, { (const hkMotionPair*)in3->bodyA->motion } }; VP op = { &in3->linearTimInfo };
                pv = F(&cp.pos, &cp.normal, angVel, mp[0].p, mp[1], op, toi);
                if (pv > g_dZero) pv = 0.0f;
            }
        }
        pv = si->invDeltaTime * pv;
        hkpContactPointProperties props;
        props.a = 0;
        hkpGskCache cache;
        gsk->getCache(&cache);
        const hkpProcessCollisionInput& input = *in3->input; const hkpCdBody& cdB = *in3->bodyB; const hkpCdBody& cdA = *in3->bodyA;
        if (in3->contactMgr->addToi(cdA, cdB, input, *output, toi, cp, &cache, pv, props) != 0)
            return;
        if (output->toi.time != 3.402820018375656e+38) {
            void* owner = output->constraintOwner;
            const hkpCdBody* rb = rootOf(in3->bodyB);
            const hkpCdBody* ra = rootOf(in3->bodyA);
            in3->contactMgr->removeToi(ra, rb, owner, &output->toi.props);
        }
        output->toi.sepVel = pv;
        output->toi.cp.pos = cp.pos;
        output->toi.cp.normal = cp.normal;
        output->toi.props = props;
        output->toi.cache = cache;
        output->toi.time = toi;
     }
}
}
