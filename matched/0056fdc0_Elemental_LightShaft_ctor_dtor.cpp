// STATUS: MATCH
// NAME: Elemental::LightShaft::~LightShaft
// DOES: [Rendering] Destroys the settings of light shafts.
// LightShaft virtual dtor: writes the vtable, destroys the member at +0x40, then calls the base dtor. Base is virtual with 0x3c pad so the member lands at +0x40.
// FLAGS: /O2 /Gy /EHsc
struct Member {
  char pad_0[0x1c];
  ~Member();
};

struct Base {
  char pad_0[0x3c];
  virtual ~Base();
};

struct LightShaft : Base {
  Member field_40;
  virtual ~LightShaft();
};

// FUNCTION: 0056fdc0
LightShaft::~LightShaft() {
}

