// STATUS: MATCH
// hkConstraintChainUtil::buildPoweredChain. Frame slots fixed with point-24 slot structs: M = motors[3] in a union with the
// storage of the first two hkErrStreams, L = {swap temp in a union with the third hkErrStream, pivotA, pivotB, relative};
// hkErrStream is 0xc bytes (vptr, memSize/refcount, m_writer).
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Makes a chain with motors from a number of joints with motors.
// NAME: hkConstraintChainUtil_buildPoweredChain
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  unsigned short m_memSizeAndFlags; short m_referenceCount;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {

  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

class hkReferencedObject {
public:
  void* operator new(unsigned int n) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0x2a);
    b->m_memSizeAndFlags = (unsigned short)n;
    return b;
  }
  void operator delete(void*, unsigned int);
  virtual ~hkReferencedObject();
  __forceinline void removeReference() {
    if (m_memSizeAndFlags && --m_referenceCount == 0)
      delete this;
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

template<class T> struct hkArray {
  T* data;
  int size;
  int capacityAndFlags;
  const T& operator[](int i) const { return data[i]; }
  T& back() { return data[size - 1]; }
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& other) {
    x = other.x;
    y = other.y;
    z = other.z;
    w = other.w;
    return *this;
  }
};
struct hkQuaternion {
  hkVector4 vec;
  void setMulInverseMul(const hkQuaternion& a, const hkQuaternion& b); // 0xac4600
};
struct hkEntity {
  char pad[0x120];
  hkQuaternion rotation;
};
struct hkConstraintMotor : hkReferencedObject {
  virtual void v1();
  virtual hkConstraintMotor* clone() const;
};
struct hkConstraintData;
struct hkConstraintInstance {
  char pad[0xc];
  hkConstraintData* data;
  int pad10;
  hkEntity* a;
  hkEntity* b;
};
struct hkPoweredChainData : hkReferencedObject {
  struct ConstraintInfo {
    char pad[0x4c];
    bool switchBodies;
    char pad4d[3];
  };
  char pad8[0x10];
  hkArray<ConstraintInfo> infos;
  char pad24[0x1c];
  hkPoweredChainData();                         // 0xab50a0
  void addConstraintInfo(const hkVector4& a, const hkVector4& b, const hkQuaternion& rotation,
                         hkConstraintMotor* m0, hkConstraintMotor* m1, hkConstraintMotor* m2);
};
struct hkConstraintChainInstance : hkReferencedObject {
  char pad8[0x24];
  hkArray<hkEntity*> entities;
  int pad38;
  hkConstraintChainInstance(hkPoweredChainData* data); // 0xabe110
  void addEntity(hkEntity* entity);                    // 0xabe080
};

int getConstraintPivots(const hkConstraintInstance* constraint, hkVector4& a, hkVector4& b);
int getConstraintMotors(const hkConstraintData* data, hkConstraintMotor*& a, hkConstraintMotor*& b, hkConstraintMotor*& c);

// HK_WARN body with the hkErrStream built in caller-provided storage so it shares the original's frame slots
inline void* operator new(unsigned int, void* p) { return p; }
static __forceinline void report2(void* mem, int id, const char* message, int line) {
  char buf[512];
  new (mem) hkErrStream(buf, sizeof(buf));
  hkErrStream& out = *(hkErrStream*)mem;
  out << message;
  g_hkErrorInstance->message(1, id, buf,
    "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintChainUtil.cpp", line);
  out.~hkErrStream();
}

// FUNCTION: 00b66aa0
hkConstraintChainInstance* Havok_BuildConstraintChain(const hkArray<hkConstraintInstance*>& constraints, bool cloneMotors)
{
  hkPoweredChainData* data = new hkPoweredChainData();
  hkConstraintChainInstance* chain = new hkConstraintChainInstance(data);
  hkEntity* first = constraints[0]->a;
  if (constraints.size > 1 && (first == constraints[1]->a || first == constraints[1]->b))
    first = constraints[0]->b;
  chain->addEntity(first);

  for (int i = 0; i < constraints.size; ++i) {
    struct M { union { hkConstraintMotor* motors[3]; int o[3]; }; } m;
    hkConstraintMotor** motors = m.motors;
    struct L { union { float t[4]; int o3[3]; }; hkVector4 a; hkVector4 b; hkQuaternion relative; } l;
    hkVector4& a = l.a; hkVector4& b = l.b; hkVector4& tmp = *(hkVector4*)l.t; hkQuaternion& relative = l.relative;
    if (getConstraintPivots(constraints[i], a, b) == 1) {
      report2(m.o, 0xabbad88d, "Not supported types of constraints used to build a chain!", 183);
      data->removeReference();
      chain->removeReference();
      return 0;
    }
    if (constraints[i]->a != chain->entities.back()) {
      tmp = a;
      a = b;
      b = tmp;
      if (constraints[i]->b != chain->entities.back()) {
        report2(m.o, 0xabbad88d, "Constraints are not ordered properly ! Two consecutive constraint share no common hkEntity.", 194);
        data->removeReference();
        chain->removeReference();
        return 0;
      }
    }

    hkConstraintInstance* const& constraint = constraints[i];
    relative.setMulInverseMul(constraint->a->rotation, constraint->b->rotation);
    getConstraintMotors(constraint->data, motors[0], motors[1], motors[2]);
    if (!motors[0]) {
      report2(l.o3, 0xabba88d3, "No motors extracted from the original constraint.", 207);
      data->removeReference();
      chain->removeReference();
      return 0;
    }
    if (!motors[1]) motors[1] = motors[0];
    if (!motors[2]) motors[2] = motors[0];
    if (cloneMotors) {
      motors[0] = motors[0]->clone();
      motors[1] = motors[1]->clone();
      motors[2] = motors[2]->clone();
    }
    data->addConstraintInfo(a, b, relative, motors[0], motors[1], motors[2]);
    if (constraints[i]->a == chain->entities.back()) {
      data->infos.back().switchBodies = true;
      chain->addEntity(constraints[i]->b);
    } else {
      chain->addEntity(constraints[i]->a);
    }
  }
  data->removeReference();
  return chain;
}
