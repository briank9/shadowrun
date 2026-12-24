// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Raises the inertia of the bodies in a constraint tree from the leaves up, so that a parent is never much lighter than its children.
// NOTE: `f` is a double (the product is rounded to float first), that sets the stack slots
// hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree recursive helper.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal() {} __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };

struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayUtil {
  static void _reserveMore(void* array, int sizeElem);           // 0x00a4dc60
};

template <class T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { releaseMemory(); }
  __forceinline void releaseMemory() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
    {
      int n = getCapacity();
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
  __forceinline void removeAt(int i) { m_data[i] = m_data[--m_size]; }
  T& operator[](int i) { return m_data[i]; }
  int getSize() const { return m_size; }
};

template <class T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
};

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkMatrix3 {
  hkVector4 c0, c1, c2;
};

struct hkpMotion {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void getInertiaLocal(hkMatrix3& m) const;
  int pad4;
  unsigned char m_type;   // +0x8
};

struct hkpEntity;
struct hkpConstraintInstance {
  char pad[0x14];
  hkpEntity* m_entityA;
  hkpEntity* m_entityB;
};

struct hkpRigidBody {
  char pad[0xa0];
  hkpMotion m_motion;     // +0xa0
  bool isFixedOrKeyframed() const { return m_motion.m_type == 7 || m_motion.m_type == 6; }
  void getInertiaLocal(hkMatrix3& m) const { m_motion.getInertiaLocal(m); }
  void setInertiaLocal(const hkMatrix3& m);   // 0xab2750
};

template <typename T1, typename T2> __forceinline T1 min2(T1 x, T2 y) { return x < (T1)y ? x : (T1)y; }
template <typename T1, typename T2> __forceinline T1 max2(T1 x, T2 y) { return x > (T1)y ? x : (T1)y; }


template <typename T> __forceinline T clampS(T x, T mi, T ma) { T r = min2(ma, x); return max2(r, mi); }
// FUNCTION: 00b63d90
hkReal Calc_SubtreeBoundsRecursive(hkArray<hkpConstraintInstance*>& constraints, hkpRigidBody* body, hkReal inertiaFactorHint)
{
  hkInplaceArray<hkpConstraintInstance*, 16> children;
  {
    for (int i = constraints.getSize() - 1; i >= 0; i--)
    {
      hkpConstraintInstance* ci = constraints[i];
      hkpEntity* other = ci->m_entityA;
      if (other == (hkpEntity*)body) other = ci->m_entityB;
      else if (ci->m_entityB != (hkpEntity*)body) continue;
      if (other) {
        constraints.removeAt(i);
        children.pushBack(ci);
      }
    }
  }
  hkReal sumInertia = 0.0f; hkReal maxInertia = 0.0f;
  {
    for (int i = children.getSize() - 1; i >= 0; i--)
    {
      hkpConstraintInstance* ci = children[i];
      hkpEntity* other = (ci->m_entityA == (hkpEntity*)body) ? ci->m_entityB : ci->m_entityA;
      hkReal inertia = Calc_SubtreeBoundsRecursive(constraints, (hkpRigidBody*)other, inertiaFactorHint);
      sumInertia += inertia;
      maxInertia = max2(inertia, maxInertia);
    }
  }
  if (body->isFixedOrKeyframed()) return 0.0f;

  hkMatrix3 inertia;
  body->getInertiaLocal(inertia);
  hkReal maxDiag = max2(inertia.c0.x, max2(inertia.c1.y, inertia.c2.z));
  if (sumInertia == 0.0f) return maxDiag;

  const double f = maxDiag * inertiaFactorHint;
  hkReal v = hkReal(f);
  v = hkReal((v > sumInertia) ? (double)sumInertia : v);
  if (!(v > maxInertia)) v = maxInertia;
  inertia.c0.x = max2(inertia.c0.x, v);
  inertia.c1.y = max2(inertia.c1.y, v);
  inertia.c2.z = max2(inertia.c2.z, v);
  body->setInertiaLocal(inertia);
  const hkReal upper = hkReal(f);
  return clampS(maxDiag + sumInertia, v, upper);
}
