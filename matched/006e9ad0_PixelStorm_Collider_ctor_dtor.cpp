// STATUS: MATCH
// NAME: PixelStorm::Collider::~Collider
// DOES: [Particles] Destroys the physics for particles that bounce off things, with its curves.
namespace PixelStorm {
struct Part {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void Release();
};
struct Base {
  virtual ~Base();
  char pad[0x7c];
};
struct Collider : Base {
  Part* parts[2];
  virtual ~Collider();
};

// FUNCTION: 006e9ad0 ??1Collider@PixelStorm@@UAE@XZ
Collider::~Collider() {
  parts[0]->Release();
  parts[1]->Release();
}
}
