// STATUS: MATCH
// DOES: [Physics] hkPoweredChainMapper::setMotors: replaces one motor of a link in every powered chain that runs through it, with reference counts.
// FLAGS: /O2 /Gy /GS-
class hkBaseObject {
public:
  virtual ~hkBaseObject();
};
class hkReferencedObject : public hkBaseObject {
public:
  __forceinline void addReference() {
    if (m_memSizeAndFlags != 0)
      ++m_referenceCount;
  }
  __forceinline void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0)
        delete this;
    }
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline T& operator[](int i) { return m_data[i]; }
};

struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct __declspec(align(16)) hkQuaternion {
  float x, y, z, w;
  __forceinline void operator=(const hkQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};

class hkConstraintMotor : public hkReferencedObject {};

class hkPoweredChainData {
public:
  struct ConstraintInfo {
    hkVector4 m_pivotInA;
    hkVector4 m_pivotInB;
    hkQuaternion m_aTc;
    hkQuaternion m_bTc;
    hkConstraintMotor* m_motors[3];
    char m_switchBodies;
  };
  char pad_0[0x18];                       // vtable, reference count, user data, bridge atoms
  hkArray<ConstraintInfo> m_infos;        // 0x18
};

class hkPoweredChainMapper : public hkReferencedObject {
public:
  struct Target {
    hkPoweredChainData* m_chain;
    int m_infoIndex;
  };
  struct LinkInfo {
    int m_firstTargetIdx;
    int m_numTargets;
    void* m_limitConstraint;
  };
  hkArray<LinkInfo> m_links;              // 0x08
  hkArray<Target> m_targets;              // 0x14

  void setMotors(int linkIndex, int coordinateIndex, hkConstraintMotor* newMotor);
  void setTargetOrientation(int linkIndex, const hkQuaternion& newTarget);
};

// FUNCTION: 00b545b0
void hkPoweredChainMapper::setMotors(int linkIndex, int coordinateIndex, hkConstraintMotor* newMotor)
{
  LinkInfo& link = m_links[linkIndex];
  for (int i = 0; i < link.m_numTargets; i++) {
    Target& target = m_targets[link.m_firstTargetIdx + i];
    hkPoweredChainData* chain = target.m_chain;
    hkConstraintMotor* old = chain->m_infos[target.m_infoIndex].m_motors[coordinateIndex];
    if (old)
      old->removeReference();
    chain->m_infos[target.m_infoIndex].m_motors[coordinateIndex] = newMotor;
    if (newMotor)
      newMotor->addReference();
  }
}
