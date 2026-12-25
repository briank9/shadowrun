// STATUS: MATCH twin of 006e8640
// NAME: PixelStorm::Offset::~Offset
// DOES: [Particles] Destroys the physics that moves particles away from their start, with its curves.
namespace PixelStorm {
struct Base {
  char pad[0x5c];
  virtual ~Base();
};
struct Resource {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void Release();
};
struct Offset : Base {
  Resource* resource;
  virtual ~Offset();
};

// FUNCTION: 006e8a70
Offset::~Offset() {
  resource->Release();
}
}
