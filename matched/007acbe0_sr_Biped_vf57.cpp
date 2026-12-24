// STATUS: MATCH
// DOES: [Animation] Gets a new body model ready for a character: size, first pose and the solver that puts the feet on uneven ground.
// NAME: sr::Biped::OnModelChanged
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkReferencedObject {
public:
  __forceinline void* operator new(unsigned int nbytes) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x13);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void operator delete(void* p, unsigned int nbytes) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x13);
  }
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
};

struct hkaSkeleton;

class hkaFootPlacementIkSolver : public hkReferencedObject {
public:
  struct Setup {
    const hkaSkeleton* m_skeleton;
    short m_hipIndex;
    short m_kneeIndex;
    short m_ankleIndex;
    hkVector4 m_kneeAxisLS;
    hkVector4 m_footEndLS;
    hkVector4 m_worldUpDirectionWS;
    hkVector4 m_modelUpDirectionMS;
    float m_originalGroundHeightMS;
    float m_minAnkleHeightMS;
    float m_maxAnkleHeightMS;
    float m_cosineMaxKneeAngle;
    float m_cosineMinKneeAngle;
    float m_footPlantedAnkleHeightMS;
    float m_footRaisedAnkleHeightMS;
    float m_raycastDistanceUp;
    float m_raycastDistanceDown;
    bool m_useFootLocking;
    Setup();                                       // 0xbd3980
  };
  hkaFootPlacementIkSolver(const Setup& setup);    // 0xbd4280
  int pad_8[(0x120 - 8) / 4];
};

namespace sr {
struct Biped;
struct FootIkRaycastInterface {
  static void* operator new(unsigned int n);       // 0x4014fb
  static void operator delete(void* p);
  FootIkRaycastInterface(Biped* b) throw();       // 0x7acab0
  virtual ~FootIkRaycastInterface() throw();
  void* field_04;
};
}

struct ClassInfo { bool IsA(void* cls); };          // 0x488ca0
extern void* g_pawnClass;                           // 0x1959e94
extern int g_animTable;                             // 0x12790c4

struct Lookup { int Find(); };                      // 0x5bf270

struct Rig {
  char pad[0x2c];
  const hkaSkeleton* skeleton;   // 0x2c
  char pad2[0xb8 - 0x30];
  int rHip;      // 0xb8
  int rKnee;     // 0xbc
  int rAnkle;    // 0xc0
  int lHip;      // 0xc4
  int lKnee;     // 0xc8
  int lAnkle;    // 0xcc
  float scale;   // 0xd0
  __forceinline void SetScale(float s) { scale = s; }
};

struct Pawn {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14();
  virtual void Notify(int a, int b);               // 0x3c
  int f04;
  ClassInfo* cls;                                  // 0x08
  char pad[0x14 - 0x0c];
  Lookup look;                                     // 0x14
  char pad2[0x8c - 0x15];
  Rig* rig;                                        // 0x8c
  void SetPose(int k);                             // 0x8c9b10
};

struct Ground { char pad[0x44]; float height; };
struct GroundHolder { Ground* Get(); };             // 0x7ab710
struct Owner {
  char pad[0x6bc];
  float scale;              // 0x6bc
  char pad2[0x998 - 0x6c0];
  GroundHolder ground;      // 0x998
};
struct OwnerRef { Owner* Get(); };                  // 0x6fd750

struct VTV {
  void vf57(Pawn* p);                              // 0x8da4e0
};

namespace sr {
struct Biped : VTV {
  char pad_0[0x1c];
  OwnerRef owner;                                  // 0x1c
  char pad_1[0x65c - 0x1d];
  FootIkRaycastInterface* raycast;                 // 0x65c
  hkaFootPlacementIkSolver* leftSolver;            // 0x660
  hkaFootPlacementIkSolver* rightSolver;           // 0x664
  float f668;                                      // 0x668
  char pad_2[0x98b - 0x66c];
  char hasPose;                                    // 0x98b
  void vf57(Pawn* p);
};
}

// FUNCTION: 007acbe0
void sr::Biped::vf57(Pawn* p)
{
  VTV::vf57(p);
  if (p == 0)
    return;
  if (p->look.Find() == 0)
    return;
  Pawn* q = 0;
  if (p->cls->IsA(g_pawnClass))
    q = p;
  if (hasPose) {
    if (q)
      q->SetPose(1);
    p->Notify(g_animTable, 0xc);
  }
  Owner* o = owner.Get();
  Ground* g = o->ground.Get();
  if (q == 0)
    return;
  if (q->rig)
    q->rig->SetScale(o->scale);
  if (q->rig == 0 || g == 0)
    return;
  f668 = 0.0f;
  raycast = new FootIkRaycastInterface(this);
  hkaFootPlacementIkSolver::Setup setup;
  Rig* r = q->rig;
  const hkaSkeleton* sk = r->skeleton;
  float h = g->height;
  setup.m_skeleton = sk;
  setup.m_worldUpDirectionWS.set(0.0f, 1.0f, 0.0f);
  setup.m_modelUpDirectionMS.set(0.0f, 1.0f, 0.0f);
  setup.m_raycastDistanceUp = 1.0f;
  setup.m_raycastDistanceDown = h + 0.5;
  setup.m_hipIndex = (short)r->lHip;
  setup.m_kneeIndex = (short)r->lKnee;
  setup.m_ankleIndex = (short)r->lAnkle;
  setup.m_kneeAxisLS.set(-1.0f, 0.0f, 0.0f);
  if (setup.m_hipIndex >= 0)
    leftSolver = new hkaFootPlacementIkSolver(setup);
  r = q->rig;
  setup.m_hipIndex = (short)r->rHip;
  setup.m_kneeIndex = (short)r->rKnee;
  setup.m_ankleIndex = (short)r->rAnkle;
  setup.m_kneeAxisLS.set(1.0f, 0.0f, 0.0f);
  if (setup.m_hipIndex >= 0)
    rightSolver = new hkaFootPlacementIkSolver(setup);
}
