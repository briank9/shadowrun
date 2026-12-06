// STATUS: 26.2% prologue and EH frame match; the stack cookie check call and the register/bool codegen tail still differ
// Phys_RayCastHitTest: gets the center of a bounds index, copies two 16-byte vectors, builds a
// SightCasterHitCollector on the stack, runs the world ray cast and returns whether it hit.
// FLAGS: /O2 /Gy /EHsc

struct Vec12 {
  char pad_0[12];
};

struct __declspec(align(16)) Vec16 {
  char pad_0[16];
};

struct BoundsMgr {
  void GetCenterForIndex(int idx, void* out);
};

struct AdeptWorld {
  char AdeptRayCast(void* collector);
};

struct SightCasterHitCollector {
  char pad_0[0xcc];
  void Init(unsigned int mask, void* a, void* b);
  ~SightCasterHitCollector();
};

extern BoundsMgr* g_boundsMgr;
extern AdeptWorld* g_world;

void __cdecl Struct_CopyWithZeroTail(void* dst, void* src);

// FUNCTION: 008e8270
bool Phys_RayCastHitTest(int param_1, int param_2) {
  Vec12 a12;
  Vec16 b16;
  Vec16 c16;
  SightCasterHitCollector f0;
  g_boundsMgr->GetCenterForIndex(*(int*)(param_1 + 0x74), &a12);
  Struct_CopyWithZeroTail(&c16, (void*)param_2);
  Struct_CopyWithZeroTail(&b16, &a12);
  f0.Init(0xffff, &c16, &b16);
  char cVar1 = g_world->AdeptRayCast(&f0);
  bool hit = cVar1 != 0;
  f0.~SightCasterHitCollector();
  return hit;
}
