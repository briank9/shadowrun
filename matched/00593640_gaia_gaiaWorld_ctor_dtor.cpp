// STATUS: MATCH
// DOES: [Objects] Destroys the game world with its lists of objects and named places.
// NAME: gaia::gaiaWorld::~gaiaWorld
struct HandleList480fc0 { char pad[0x10]; ~HandleList480fc0(); };                  // 0x480fc0

struct ListA { HandleList480fc0 l; ~ListA() {} };                      // out of line 0x4eaaa0
struct Queue { HandleList480fc0 l; void DrainAndRelease(); ~Queue() {} };  // 0x481030 / dtor 0x5935a0  // 0x481030 / 0x5935a0

struct Service {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Shutdown();                                  // +0x1c
};
extern Service* g_service;                                  // 0x1279dc0

namespace Havok {
struct World {
  virtual ~World();                                         // 0x60ec10
  char pad_4[0x194];
};
}

namespace gaia {
struct gaiaWorld : Havok::World {
  ListA list_198;
  Queue queue_1a8;
  void Cleanup();                                           // 0x5cd340
  virtual ~gaiaWorld();
};

// FUNCTION: 00593640
gaiaWorld::~gaiaWorld() {
  Cleanup();
  if (g_service) g_service->Shutdown();
  queue_1a8.DrainAndRelease();
}
}
