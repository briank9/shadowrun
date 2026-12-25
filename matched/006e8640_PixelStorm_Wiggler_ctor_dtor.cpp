// STATUS: MATCH
// NAME: PixelStorm::Wiggler::~Wiggler
// DOES: [Particles] Destroys the physics for trembling particles with its curves.
namespace PixelStorm {
struct Base {
  char pad[0x5c];
  virtual ~Base();
};
struct Resource {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void Release();
};
struct Wiggler : Base {
  Resource* resource;
  virtual ~Wiggler();
};

// FUNCTION: 006e8640
Wiggler::~Wiggler() {
  resource->Release();
}
}
