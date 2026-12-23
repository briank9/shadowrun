// STATUS: 91.8% (exact size, 78 instructions differ: x87 operand order in the cross products and the matrix product, load order at the top, one spill position)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Prepares the solving of one contact point between two bodies: transposed jacobians per body, the 3x3 inverse mass matrix along the contact axes, and its inverse.
// NAME: hkSimpleConstraintUtil_InitInfo
// Havok 4.5. Called by the continuous collision (time of impact) code 00ae1060 and 00ae16a0. Written from the disassembly.
typedef float hkReal;
struct Mat3;
struct __declspec(align(16)) Vec4 {
    hkReal x, y, z, w;
    __forceinline Vec4() {}
    __forceinline void operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline hkReal& at(int i) { return (&x)[i]; }
    __forceinline const hkReal& at(int i) const { return (&x)[i]; }
    __forceinline void zero() { x = y = z = w = 0.0f; }
    __forceinline void add(const Vec4& o) { at(0) += o.at(0); at(1) += o.at(1); at(2) += o.at(2); at(3) += o.at(3); }
    __forceinline void scaled(hkReal s, const Vec4& o) { at(0) = s * o.at(0); at(1) = s * o.at(1); at(2) = s * o.at(2); at(3) = s * o.at(3); }
    __forceinline void cross(const Vec4& p, const Vec4& q) { const hkReal cx = p.y * q.at(2) - p.z * q.at(1), cy = p.at(2) * q.x - p.at(0) * q.z, cz = p.at(0) * q.y - p.at(1) * q.x; at(0) = cx; at(1) = cy; at(2) = cz; at(3) = 0.0f; }
    __forceinline void cofactor(const Vec4& p, const Vec4& q) { const hkReal cy = p.z * q.at(0) - p.x * q.at(2); const hkReal cz = p.at(0) * q.y - p.at(1) * q.x; at(0) = p.at(1) * q.z - p.at(2) * q.y; at(1) = cy; at(2) = cz; at(3) = 0.0f; }
    __forceinline void rotated(const Mat3& m, const Vec4& p);
};
struct Mat3 {
    Vec4 c[3];
    __forceinline Mat3() {}
    __forceinline Mat3(const Mat3& o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; }
    __forceinline void operator=(const Mat3& o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; }
    __forceinline void add(const Mat3& o) { c[0].add(o.c[0]); c[1].add(o.c[1]); c[2].add(o.c[2]); }
    __forceinline void diagonal(hkReal d)
    {
        Vec4 none;
        none.zero();
        c[0] = none; c[1] = none; c[2] = none;
        c[0].at(0) = d; c[1].at(1) = d; c[2].at(2) = d;
    }
    __forceinline void transpose()
    {
        hkReal keep;
        keep = c[1].at(0); c[1].at(0) = c[0].at(1); c[0].at(1) = keep;
        keep = c[2].at(0); c[2].at(0) = c[0].at(2); c[0].at(2) = keep;
        keep = c[2].at(1); c[2].at(1) = c[1].at(2); c[1].at(2) = keep;
    }
    // this = a * b, last column first
    __forceinline void product(const Mat3& a, const Mat3& b)
    {
        Mat3 left = a;
        int k = 2;
        do {
            c[k].rotated(left, b.c[k]);
        } while (--k >= 0);
    }
};
__forceinline void Vec4::rotated(const Mat3& m, const Vec4& p)
{
    const hkReal px = p.at(0), py = p.at(1), pz = p.at(2);
    at(0) = m.c[0].at(0) * px + m.c[1].at(0) * py + m.c[2].at(0) * pz;
    at(1) = m.c[0].at(1) * px + m.c[1].at(1) * py + m.c[2].at(1) * pz;
    at(2) = m.c[0].at(2) * px + m.c[1].at(2) * py + m.c[2].at(2) * pz;
    w = 0.0f;
}
struct ContactBody {
    Vec4 arm;               // contact point relative to the centre of mass
    Mat3 invInertia;        // +0x10
    hkReal invMass;         // +0x40
};
struct ContactInfo {
    struct Side {
        Mat3 jacT;
        Mat3 invIJac;       // +0x30
        hkReal invMass;     // +0x60
        hkReal mass;        // +0x64
    } side[2];
    Mat3 axes;              // +0xe0, contact normal first
    Mat3 invMass;           // +0x110; two spare w fields hold 1/m00 and 1/(the lower 2x2 determinant)
    Mat3 mass;              // +0x140
};
#define EPS 1.192092896e-07f

// FUNCTION: 00c1bb70
extern "C" void hkSimpleConstraintUtil_InitInfo(const ContactBody& bodyA, const ContactBody& bodyB, const Mat3& axes, ContactInfo& info)
{
    Mat3& k = info.invMass;
    const hkReal sum = bodyA.invMass + bodyB.invMass;
    k.diagonal(sum);
    info.axes = axes;

    const ContactBody* body = &bodyA;
    for (int n = 0; n < 2; n++)
    {
        ContactInfo::Side& side = info.side[n];
        const Vec4& arm = body->arm;
        Mat3& jacT = side.jacT;
        jacT.c[0].cross(arm, axes.c[0]);
        jacT.c[1].cross(arm, axes.c[1]);
        jacT.c[2].cross(arm, axes.c[2]);
        side.invIJac.product(body->invInertia, side.jacT);
        side.jacT.transpose();
        Mat3 part;
        part.product(side.jacT, side.invIJac);
        k.add(part);
        side.invMass = body->invMass;
        side.mass = 1.0f / (side.invMass + EPS);
        body = &bodyB;
    }

    Vec4 r0, r1, r2;
    r0.cofactor(k.c[1], k.c[2]);
    r1.cofactor(k.c[2], k.c[0]);
    r2.cofactor(k.c[0], k.c[1]);
    hkReal det = r0.at(0) * k.c[0].x + r0.at(1) * k.c[0].at(1) + r0.z * k.c[0].at(2);
    det += EPS * EPS * EPS;
    const hkReal inv = 1.0f / det;
    info.mass.c[0].scaled(inv, r0);
    info.mass.c[1].scaled(inv, r1);
    info.mass.c[2].scaled(inv, r2);
    k.c[0].w = 1.0f / (k.c[0].x + EPS);
    const hkReal lower = k.c[2].at(2) * k.c[1].at(1) - k.c[2].at(1) * k.c[1].at(2);
    k.c[1].w = 1.0f / (lower + EPS);
}
