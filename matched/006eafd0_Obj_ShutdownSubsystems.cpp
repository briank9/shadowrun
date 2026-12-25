// STATUS: MATCH
// NAME: PixelStorm::Physics::~Physics
// DOES: [Particles] Destroys the common part of particle physics with its three curves.
struct Subsystem {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void Shutdown();
};
struct Base {
  char pad[0x40];
  ~Base();
};
struct Obj : Base {
  Subsystem* subsystems[3];
  ~Obj();
};

// FUNCTION: 006eafd0 ??1Obj@@QAE@XZ
Obj::~Obj() {
  subsystems[0]->Shutdown();
  subsystems[1]->Shutdown();
  subsystems[2]->Shutdown();
}
