// STATUS: MATCH - wrong parameter count (ret N of the original), (numBones, parents, count)
// FLAGS: /O2 /Gy
// DOES: [Animation] Constructor of the control that drives the bodies of a ragdoll, from a list of bodies.
// NAME: hkaRagdollRigidBodyController_ctorBodies_00b44520
// hkaPose-like ctor: three hkArrays, the first set to one identity hkQsTransform, then init from the skeleton.
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int sizeElem); };

struct hkQsTransform {
  float v[12];
  hkQsTransform();
};

template <class T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void reserve(int n) {
    if (getCapacity() < n) {
      int cap2 = 2 * getCapacity();
      hkArrayUtil::_reserve(this, n < cap2 ? cap2 : n, sizeof(T));
    }
  }
  void setSize(int n) { reserve(n); m_size = n; }
};

struct Bones { int pad; int count; };
struct Skeleton {
  char pad_0[8];
  void* m_parents;     // +0x08
  int m_numBones;      // +0x0c
  char pad_10[0x10];
  Bones* m_bones;      // +0x20
};

struct Pose {
  hkArray<hkQsTransform> m_a;   // +0x00
  hkArray<int> m_b;             // +0x0c
  int m_n;                      // +0x18
  void* m_p;                    // +0x1c
  int m_x;                      // +0x20
  int m_y;                      // +0x24
  hkArray<int> m_c;             // +0x28
  Pose(int numBones, void* parents, int count);
  void init(int n, void* p, int x);
};

// FUNCTION: 00b44520
Pose::Pose(int numBones, void* parents, int count) : m_y(0) {
  m_a.setSize(1);
  m_a.m_data[0] = hkQsTransform();
  init(numBones, parents, count);
}
