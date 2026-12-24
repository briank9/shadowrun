// STATUS: 50.9% x87 operand order in cp/velocity/refinement math, stack slot assignment, register choice; 18 bytes short; reading both motion states of the bodies again into two locals before the shape gives the exact length and the original stack allocator code, but a lower score until the x87 order in front of it is right
// FLAGS: /O2 /Gy /GS-
// Havok predictive GSK agent: TOI search between two convex bodies (secant iterations on the distance, then a
// conservative-advancement refinement through FUN_00b12170) and addToi on the contact manager. x87 code.
#include <math.h>
typedef float hkReal;
typedef float hkTime;
template<class T> inline T Tn(T x) { return x ? x : x; }

struct hkTransform;
struct hkSimdReal { hkReal r; };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCrossH(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal rt) {
        hkReal t = hkReal(rt);
        hkReal s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + b.x * r; y = a.y + b.y * r; z = a.z + b.z * r; w = a.w + b.w * r; }
    __forceinline void setAddMul4b(const hkVector4& a, const hkVector4& b, hkReal r) { x = b.x * r + a.x; y = b.y * r + a.y; z = b.z * r + a.z; w = b.w * r + a.w; }
    __forceinline void setAddMul4c(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    __forceinline void setAddMul4d(const hkVector4& a, const hkVector4& b, hkReal r) { x = r * b.x + a.x; y = r * b.y + a.y; z = r * b.z + a.z; w = r * b.w + a.w; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += a.x * r; y += a.y * r; z += a.z * r; w += a.w * r; }
    // out-of-line ones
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

void lerp2Ha(const hkSweptTransform& st, hkTime time, hkReal tAddOn, hkTransform& out);       // 0xb3fb80
void Math_ComputeBlendByMode(const hkVector4* a, const hkVector4* b, int dimA, int dimB, const hkVector4* dir,
                             hkVector4* pt, hkVector4* sep);                                    // 0xb064b0
void FUN_00b12170(const Motion* m, const Tolerances* tol, ToiResult* r);

extern const double g_dZero;
template<class T> inline T hkMax2T(T a, T b) { return b > a ? b : a; }
inline hkReal hkSqrt(hkReal x) { return (hkReal)sqrt(x); }
inline hkReal hkMax2(hkReal a, hkReal b) { return b > a ? b : a; }

// 0xb117e0: register-argument helper (n, dir, pt, b in registers)
struct FVec3 { float x, y, z, w; };
struct FBody { char pad[0x40]; float p0x, p0y, p0z, t0; float p1x, p1y, p1z, invDt; };
struct BP { const FBody* p; };
struct VP { const FVec3* p; };
static __declspec(noinline) float F(const FVec3* n, const FVec3* dir, const FVec3* pt, const FBody* b, BP ap, VP op, float t)
{
    const FBody* a = ap.p; const FVec3* o = op.p;
    FVec3 no; no.x = -o->x; no.y = -o->y; no.z = -o->z;
    float d = n->x * no.x + n->y * no.y + n->z * no.z;
    float sA = (t - a->t0) * a->invDt; float wA = 1.0f - sA;
    FVec3 pA; pA.x = a->p0x * wA + a->p1x * sA; pA.y = a->p0y * wA + a->p1y * sA; pA.z = a->p0z * wA + a->p1z * sA;
    FVec3 qA; qA.x = pt->x - pA.x; qA.y = pt->y - pA.y; qA.z = pt->z - pA.z;
    FVec3 c; c.x = qA.y * dir[0].z - qA.z * dir[0].y; c.y = qA.z * dir[0].x - qA.x * dir[0].z; c.z = qA.x * dir[0].y - qA.y * dir[0].x;
    float v = n->x * c.x + n->y * c.y + n->z * c.z;
    if (v > 0.0f) v = (float)(v / 1.2); else v = (float)(v * 1.2);
    v = v + d;
    float sB = (t - b->t0) * b->invDt; float wB = 1.0f - sB;
    FVec3 pB; pB.x = b->p0x * wB + b->p1x * sB; pB.y = b->p0y * wB + b->p1y * sB; pB.z = b->p0z * wB + b->p1z * sB;
    FVec3 qB; qB.x = pt->x - pB.x; qB.y = pt->y - pB.y; qB.z = pt->z - pB.z;
    FVec3 e; e.x = qB.y * dir[1].z - qB.z * dir[1].y; e.y = qB.z * dir[1].x - qB.x * dir[1].z; e.z = qB.x * dir[1].y - qB.y * dir[1].x;
    float vb = n->x * e.x + n->y * e.y + n->z * e.z;
    if (vb < 0.0f) return (float)(v - vb / 1.2);
    return (float)(v - vb * 1.2);
}

struct Frame { hkTransform transA; Motion mo; hkTransform aTb; hkTransform transB; };
struct Ids { unsigned short v[3]; };

// FUNCTION: 00b12630
void FUN_00b12630(const hkpAgent3Input* in3, const Tolerances* tol, Gsk* gsk, int useGsk, const hkVector4* dirIn,
                  const hkVector4* angVel, hkReal t0, hkReal t1, hkReal d0, hkReal d1, hkpProcessCollisionOutput* output)
{
    int i = 0;
    hkReal radiusSum = in3->bodyA->shape->radius + in3->bodyB->shape->radius;
    hkReal ratio = (d1 - d0) / (t1 - t0);
    hkReal t;
    hkReal dist;
    char done;
    Frame fr;
    hkTransform& transA = fr.transA;
    hkTransform& transB = fr.transB;
    hkTransform& aTb = fr.aTb;
    hkVector4 pt;
    hkVector4 sep;
    do {
        hkReal x = d1 - d0;
        if (x > -tol->accuracy) {
            t1 = t0;
            x = 0.5f;
        }
        if (fabsf(d1 - tol->target) < tol->accuracy) {
            done = 1;
            useGsk = 0;
            t = t1;
        } else {
            done = 0;
            x = (tol->target - d0) / x;
            if (!(x > 0.10000000149011612)) x = 0.1f;
            if (!(x < 0.8999999761581421)) x = 0.9f;
            t = (1.0f - x) * t0 + t1 * x;
        }
        const hkStepInfo& si = in3->input->stepInfo;
        hkReal tAdd = si.deltaTime * t;
        lerp2Ha(in3->bodyA->motion->swept, si.startTime, tAdd, transA);
        lerp2Ha(in3->bodyB->motion->swept, si.startTime, tAdd, transB);
        aTb.setMulInverseMul(transA, transB);
        if (useGsk) {
            gsk->getClosestPoint(in3->bodyA->shape, in3->bodyB->shape, aTb, sep);
            if (gsk->dimA == 1) {
                pt = gsk->vertsA[0];
            } else if (gsk->dimB == 1) {
                pt = gsk->vertsBinA[0];
                pt.addMul4(sep.w, sep);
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
                o.x = m.c1.x * b1 + m.c0.x * b0 + m.c2.x * b2 + m.t.x;
                o.y = m.c1.y * b1 + m.c0.y * b0 + m.c2.y * b2 + m.t.y;
                o.z = m.c1.z * b1 + m.c0.z * b0 + m.c2.z * b2 + m.t.z;
                o.w = 0.0f;
            } while (--k >= 0);
            hkVector4 dirB;
            hkReal bx = dirIn->x;
            hkReal by = dirIn->y;
            hkReal bz = dirIn->z;
            dirB.x = by * transA.c0.y + bx * transA.c0.x + bz * transA.c0.z;
            dirB.y = by * transA.c1.y + bx * transA.c1.x + bz * transA.c1.z;
            dirB.z = by * transA.c2.y + bx * transA.c2.x + bz * transA.c2.z;
            dirB.w = 0.0f;
            Math_ComputeBlendByMode(gsk->vertsA, gsk->vertsBinA, gsk->dimA, gsk->dimB, &dirB, &pt, &sep);
        }
        hkReal dd = sep.w - radiusSum;
        dist = dd;
        if (fabsf(dd - tol->target) < tol->accuracy || done || t0 == t1) break;
        if (dist < tol->target) {
            t1 = t;
            d1 = dist;
        } else {
            t0 = t;
            d0 = dist;
        }
    } while (++i < 10);

    const hkStepInfo* si = &in3->input->stepInfo;
    hkReal toi = si->startTime + hkMax2T<hkReal>(tol->minSeparation, si->deltaTime * t);
    if (toi < output->toi.time && si->endTime - tol->minSeparation > toi) {
        const hkpShape* shapeA = in3->bodyA->shape;
        hkVector4 p;
        p.setTransformedPos(transA, pt);
        hkContactPoint cp;
        cp.normal.setRotatedDir(transA, sep);
        cp.pos.setAddMul4(p, cp.normal, -shapeA->radius - dist);
        cp.normal.w = dist;
        hkVector4 n = cp.normal;
        int r = 2;
        if (in3->bodyB->shape->type == 5) {
            Ids ids;
            int nb = gsk->dimB;
            unsigned short ff = 0xffff;
            ids.v[0] = gsk->vertsB[0].id;
            char cnt = (char)nb;
            if (nb < 2) ids.v[1] = ff; else ids.v[1] = gsk->vertsB[1].id;
            if (gsk->dimB >= 3) ff = gsk->vertsB[2].id;
            ids.v[2] = ff;
            r = in3->bodyB->shape->weld(&ids, &cnt, &cp, transB, shapeA, transA, n);
            cp.normal = n;
            if (r == 0 && in3->input->config->flag) return;
        }
        const hkMotionState* mA = in3->bodyA->motion;
        const hkMotionState* mB = in3->bodyB->motion;
        const hkVector4& lin = in3->linearTimInfo;
        hkVector4 vel;
        vel.setNeg4(lin);
        {
            hkReal ts = (toi - mA->swept.com0.w) * mA->swept.com1.w;
            hkVector4 c;
            c.setInterpolate4(mA->swept.com0, mA->swept.com1, ts);
            hkVector4 r0;
            r0.x = cp.pos.x - c.x;
            r0.y = cp.pos.y - c.y;
            r0.z = cp.pos.z - c.z;
            hkVector4 cr;
            cr.x = angVel[0].y * r0.z - angVel[0].z * r0.y;
            cr.y = angVel[0].z * r0.x - angVel[0].x * r0.z;
            cr.z = angVel[0].x * r0.y - angVel[0].y * r0.x;
            vel.add4(cr);
        }
        {
            hkReal ts = (toi - mB->swept.com0.w) * mB->swept.com1.w;
            hkVector4 c;
            c.setInterpolate4(mB->swept.com0, mB->swept.com1, ts);
            hkVector4 r0;
            r0.x = cp.pos.x - c.x;
            r0.y = cp.pos.y - c.y;
            r0.z = cp.pos.z - c.z;
            hkVector4 cr;
            cr.x = angVel[1].y * r0.z - angVel[1].z * r0.y;
            cr.y = angVel[1].z * r0.x - angVel[1].x * r0.z;
            cr.z = angVel[1].x * r0.y - angVel[1].y * r0.x;
            vel.sub4(cr);
        }
        hkReal pv = vel.x * cp.normal.x + vel.y * cp.normal.y + vel.z * cp.normal.z;
        if (r == 1 && pv > -1.1920928955078125e-07f) {
            Motion& mo = fr.mo;
            mo.t = t;
            hkReal dt = in3->input->stepInfo.deltaTime;
            hkReal sA = dt * mA->swept.com1.w;
            hkVector4 dA;
            dA.x = sA * mA->deltaAngle.x;
            dA.y = sA * mA->deltaAngle.y;
            dA.z = sA * mA->deltaAngle.z;
            dA.w = sA * mA->deltaAngle.w;
            hkReal sB = dt * mB->swept.com1.w;
            hkVector4 dB;
            dB.x = sB * mB->deltaAngle.x;
            dB.y = sB * mB->deltaAngle.y;
            dB.z = sB * mB->deltaAngle.z;
            dB.w = sB * mB->deltaAngle.w;
            mo.angA = dA;
            mo.angB = dB;
            hkVector4 ca;
            ca.x = dA.y * cp.normal.z - dA.z * cp.normal.y;
            ca.y = dA.z * cp.normal.x - dA.x * cp.normal.z;
            ca.z = dA.x * cp.normal.y - dA.y * cp.normal.x;
            hkVector4 cb;
            cb.x = dB.y * cp.normal.z - dB.z * cp.normal.y;
            cb.y = dB.z * cp.normal.x - dB.x * cp.normal.z;
            cb.z = dB.x * cp.normal.y - dB.y * cp.normal.x;
            hkReal lA = hkSqrt(ca.x * ca.x + ca.y * ca.y + ca.z * ca.z) * mA->objectRadius;
            hkReal lB = hkSqrt(cb.x * cb.x + cb.y * cb.y + cb.z * cb.z) * mB->objectRadius;
            hkReal rot = lB + lA;
            hkReal lv = lin.x * cp.normal.x + lin.y * cp.normal.y + lin.z * cp.normal.z;
            mo.f44 = rot + lv;
            mo.mA = mA;
            mo.mB = mB;
            mo.stepInfo = &in3->input->stepInfo;
            mo.radiusSum = in3->bodyB->shape->radius + in3->bodyA->shape->radius;
            mo.linVel = lin;
            const hkpShape* sh = in3->bodyA->shape;
            int ns = sh->getNumCollisionSpheres();
            mo.count = ns;
            mo.count2 = ns;
            hkSphere* buf = (hkSphere*)hkThreadMemory::getInstance().allocateStack(ns * sizeof(hkSphere));
            mo.pts = buf;
            sh->getCollisionSpheres(buf);
            hkReal qB = mo.mB->objectRadius * mo.angB.w * mo.angB.w;
            hkReal qA = mo.mA->objectRadius * mo.angA.w * mo.angA.w;
            mo.f18 = qA + qB;
            mo.f1c = 1.0f / (mo.f18 + 1.1920928955078125e-07);
            mo.normalB.setRotatedInverseDir(transB, cp.normal);
            mo.vertB.x = gsk->vertsB[0].x;
            mo.vertB.y = gsk->vertsB[0].y;
            mo.vertB.z = gsk->vertsB[0].z;
            mo.vertB.w = *(hkReal*)&gsk->vertsB[0].id;
            ToiResult res;
            res.toi = 1.0f;
            FUN_00b12170(&mo, tol, &res);
            char* pp = (char*)mo.pts;
            hkThreadMemory::getInstance().deallocateStack(pp);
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
                BP ap = { (const FBody*)in3->bodyA->motion };
                VP op = { (const FVec3*)&in3->linearTimInfo };
                pv = F((const FVec3*)&cp.normal, (const FVec3*)angVel, (const FVec3*)&cp.pos,
                       (const FBody*)in3->bodyB->motion, ap, op, toi);
                if (pv > g_dZero) pv = 0.0f;
            }
        }
        pv = si->invDeltaTime * pv;
        hkpContactPointProperties props;
        props.a = 0;
        hkpGskCache cache;
        gsk->getCache(&cache);
        if (in3->contactMgr->addToi(*in3->bodyA, *in3->bodyB, *in3->input, *output, toi, cp, &cache, pv, props) != 0)
            return;
        if (output->toi.time != 3.402820018375656e+38) {
            const hkpCdBody* rb = in3->bodyB;
            while (rb->parent) rb = rb->parent;
            const hkpCdBody* ra = in3->bodyA;
            while (ra->parent) ra = ra->parent;
            in3->contactMgr->removeToi(ra, rb, output->constraintOwner, &output->toi.props);
        }
        output->toi.sepVel = pv;
        output->toi.cp.pos = cp.pos;
        output->toi.cp.normal = cp.normal;
        output->toi.props = props;
        output->toi.time = toi;
        output->toi.cache = cache;
    }
}
