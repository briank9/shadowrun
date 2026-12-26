// STATUS: MATCH
// DOES: [Animation] Puts the bodies of a ragdoll at a pose given relative to a place in the world and stops them.
// NAME: hkaRagdollInstance_setPoseModelSpace
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0]=a(0)+b(0); v[1]=a(1)+b(1); v[2]=a(2)+b(2); v[3]=a(3)+b(3); }
  __forceinline void setAdd4S(const hkVector4& a, const hkVector4& b) { for (int i=0; i<4; i++) v[i]=a(i)+b(i); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) v[i] = a(i) * b(i); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(J_(i)); }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
  void setTransformedPos(const struct hkQsTransform& t, const hkVector4& v);
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; }
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
  void normalize(); };
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale;
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated; rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation.setAdd4S(a.m_translation, rotated);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(b.m_scale, a.m_scale);
  } };
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret.setMul4(q2minus1, direction);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction); imagCrossDir.v[1] = imagCrossDir.v[1]; imagCrossDir.v[2] = imagCrossDir.v[2];
  ret.addMul4(J_(qreal), imagCrossDir);
  setAdd4(ret, ret);
}


extern hkVector4 g_vec_00feaf50;

struct hkpMotion {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void setLinearVelocity(const hkVector4& v);
    virtual void setAngularVelocity(const hkVector4& v);
};

struct hkpRigidBody {
    char pad[0xa0];
    hkpMotion m_motion;
    void setPositionAndRotation(const hkVector4& t, const hkQuaternion& r);
    void activate();
};

struct Skeleton { char pad[0x10]; int count; };

struct Applier {
    char pad[8];
    hkpRigidBody** m_items;
    char pad2[0x14];
    Skeleton* m_skel;
    void Apply(const hkQsTransform* locals, const hkQsTransform& world);
};

// FUNCTION: 00b43750
void Applier::Apply(const hkQsTransform* locals, const hkQsTransform& world)
{
    int n = m_skel->count;
    for (int i = 0; i < n; i++) {
        hkpRigidBody* rb = m_items[i];
        hkQsTransform t;
        t.setMul(world, locals[i]);
        t.m_rotation.normalize();
        rb->setPositionAndRotation(t.m_translation, t.m_rotation);
        rb->activate();
        rb->m_motion.setLinearVelocity(g_vec_00feaf50);
        rb->activate();
        rb->m_motion.setAngularVelocity(g_vec_00feaf50);
    }
}
