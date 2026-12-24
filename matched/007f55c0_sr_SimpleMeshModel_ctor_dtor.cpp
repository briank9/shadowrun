// STATUS: MATCH
// DOES: [Objects] Creates the settings of a simple mesh with their standard values.
// NAME: sr::SimpleMesh::Model::Model
struct Hd { int a; int b; Hd(); };
extern Hd g_hd;
extern float g_one;
Hd::Hd() : a(0), b(0) { *this = g_hd; }

struct CM {
  char pad[0x44];
  CM(int a);
  virtual ~CM();
};
struct SMM : CM {
  Hd h;
  void* f50;
  float f54;
  SMM(int a);
  virtual ~SMM();
};

// FUNCTION: 007f55c0
SMM::SMM(int a) : CM(a), f54(1.0f) {
  f50 = 0;
}


