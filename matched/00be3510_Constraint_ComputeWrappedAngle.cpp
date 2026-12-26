// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out axis, limits and present angle for a limit of turning about an axis; keeps the angle within one turn of the last one.
// NAME: hkConstraint_CalcAngLimitInfo
// Havok angular-motor style atom setup: copy the motor axis, compute the current angle between the perpendicular
// axes with atan2, then wrap it to within PI of the (negated) previous target angle.
struct __declspec(align(16)) Vec4 { float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void setCross(const Vec4& a, const Vec4& b) {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - a.x * b.z;
    z = a.x * b.y - a.y * b.x;
  }
  __forceinline float dot3(const Vec4& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct Atom { char pad_0[2]; char enabled; unsigned char axis; float f4; float f8; float fc; };
struct Out { Vec4 axis; float f10; float f14; float angle; float f1c; };
struct Runtime { float f0; float f4; };
struct Query { char pad_0[0x40]; float f40; char pad_44[8]; Runtime* rt; };

extern const unsigned char g_axisOfs[];        // 0xff6ba0
float Math_Atan2Approx(float y, float x);      // 0xb3f3d0

// FUNCTION: 00be3510
static __declspec(noinline) int Constraint_ComputeWrappedAngle(Query* q, const Vec4* A, const Vec4* B, Out* out, const Atom* atom)
{
    if (atom->enabled) {
    int axis = atom->axis;
    int o1 = g_axisOfs[axis + 1];
    int o2 = g_axisOfs[axis + 2];
    out->f1c = q->f40 * atom->fc;
    out->axis = A[axis];
    Vec4 a1; a1 = *(const Vec4*)((const char*)A + o1);
    Vec4 b2; b2 = *(const Vec4*)((const char*)B + o2);
    Vec4 bx; bx = B[axis];
    out->f10 = atom->f4;
    out->f14 = atom->f8;
    Vec4 cr; cr.setCross(b2, bx);
    out->angle = Math_Atan2Approx(a1.dot3(b2), a1.dot3(cr));
    float target = -1.0 * q->rt->f4;
    while (target - out->angle > (double)3.1415927f) out->angle += (double)6.2831855f;
    while (out->angle - target > (double)3.1415927f) out->angle -= (double)6.2831855f;
    return 0;
    }
    return 1;
}

int Caller(Query* q, const Vec4* A, const Vec4* B, Out* out, const Atom* atom)
{
    return Constraint_ComputeWrappedAngle(q, A, B, out, atom) + Constraint_ComputeWrappedAngle(q, B, A, out + 1, atom + 1);
}
