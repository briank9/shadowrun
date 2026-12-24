// STATUS: MATCH
// DOES: [AI] Creates the path search over the ground.
// NAME: gaia::AIMap::GridPath::GridPath
struct AStar {
  virtual ~AStar();
  char pad_4[0xe0];
  AStar();
};

struct Buf16 {
  void* alloc;
  int a;
  int b;
  float f;
  Buf16() : alloc(0), a(0), b(0), f(0.0f) {}
  ~Buf16();
};

struct Sub {
  char pad_0[0xb4];
  Sub();
};

struct AIMap_FlyPath : AStar {
  Buf16 buf_e4;
  Sub sub_f4;
  char byte_1a8;
  AIMap_FlyPath();
  virtual ~AIMap_FlyPath();
};

// FUNCTION: 006076f0
AIMap_FlyPath::AIMap_FlyPath() {
  byte_1a8 = 0;
}
