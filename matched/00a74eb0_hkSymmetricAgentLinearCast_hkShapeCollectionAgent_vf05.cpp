// STATUS: MATCH
// FUNCTION: 00a74eb0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy
// DOES: [Physics] Collision test of the swapped agent of hkShapeCollectionAgent: calls hkShapeCollectionAgent_processCollision (00a89750) with the two bodies in the other order, then turns the direction of every new contact point round and moves its position to the other surface; virtual function 05 in the vtable 00fcdf0c and 1 more class.
// NAME: hkShapeCollectionAgent_processSwapped

#include <intrin.h>

typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;

    __forceinline void setBroadcast(const hkVector4& v, int i) {
        hkReal r = (&v.x)[i];
        x = r;
        y = r;
        z = r;
        w = r;
    }

    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
        x = m0.x + a.x * m1.x;
        y = a.y + m0.y * m1.y;
        z = a.z + m0.z * m1.z;
        w = a.w + m0.w * m1.w;
    }

    __forceinline void addMul4(const hkVector4& v, const hkVector4& d) { x += v.x * d.x; y += v.y * d.y; z += v.z * d.z; w += v.w * d.w; }
    __forceinline void addMulF(hkReal d, const hkVector4& v) { x += d * v.x; y = (d * v.y) + y; z += d * v.z; w += d * v.w; }
    __forceinline void setNeg3(const hkVector4& v) {
        x = -v.x;
        y = -v.y;
        z = -v.z;
        w = v.w;
    }
};

struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;

    __forceinline void setFlipped(const hkContactPoint& point) {
        hkVector4 dist;
        dist.setBroadcast(point.m_separatingNormal, 3);
        m_position.addMulF(dist.x, point.m_separatingNormal);
        m_separatingNormal.setNeg3(point.m_separatingNormal);
    }
};

struct hkpProcessCdPoint {
    hkContactPoint m_contact;
    char pad[0x10];
};

struct hkpGskCache {
    hkUint16 m_vertices[4];
    hkUint8 m_dimA;
    hkUint8 m_dimB;
    hkUint8 m_maxDimA;
    hkUint8 m_maxDimB;

    __forceinline void flip() {
        hkUint8 h;
        h = m_maxDimA; m_maxDimA = m_maxDimB; m_maxDimB = h;
        h = m_dimA; m_dimA = m_dimB; m_dimB = h;
        int last = m_dimA + m_dimB - 1;
        hkUint16 k;
        k = m_vertices[0]; m_vertices[0] = m_vertices[last]; m_vertices[last] = k;
        if ((m_dimA & m_dimB) == 2) {
            k = m_vertices[1]; m_vertices[1] = m_vertices[2]; m_vertices[2] = k;
        }
    }
};

struct ToiInfo {
    hkContactPoint m_contactPoint;
    hkReal m_time;
    hkReal m_separatingVelocity;
    hkReal m_pad[2];
    hkpGskCache m_gskCache;

    __forceinline void flip() {
        hkVector4& norm = m_contactPoint.m_separatingNormal;
        norm.setNeg3(norm);
        _ReadWriteBarrier();
        m_gskCache.flip();
    }
};

struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    char pad[0x300c];
    ToiInfo m_toi;
};

struct hkpCdBody;
struct hkpProcessCollisionInput;

struct hkMoppAgent {
    void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};

template<typename AGENT>
struct hkpSymmetricAgentLinearCast {
    void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result) {
        hkpProcessCdPoint* pp = result.m_firstFreeContactPoint;
        hkReal oldToi = result.m_toi.m_time;
        ((AGENT*)this)->processCollision(bodyB, bodyA, input, result);
        for (; pp < result.m_firstFreeContactPoint; pp++) {
            pp->m_contact.setFlipped(pp->m_contact);
        }
        if (oldToi != result.m_toi.m_time) {
            result.m_toi.flip();
        }
    }
};

template struct hkpSymmetricAgentLinearCast<hkMoppAgent>;
