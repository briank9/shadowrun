// STATUS: MATCH
// DOES: [Tech] Destroys the grappling hook tech.
// NAME: sr::Grapple::~Grapple
namespace sr {
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void V1c();
};
struct Rel { virtual void v00(); virtual void Release(); };
struct Handle {
  unsigned h;
  Target* Get();                                   // 0x6a4f30
};

struct Tech {
  Tech(int p);           // 0x880f50
  virtual ~Tech();       // 0x880e20
  char pad_4[0x70];
};

struct Grapple : Tech {
  bool b74;
  Rel* p78;
  Handle h7c;
  virtual ~Grapple();
};

// FUNCTION: 00876ae0
Grapple::~Grapple() {
  if (b74) {
    b74 = false;
    if (p78) {
      p78->Release();
      p78 = 0;
    }
  } else {
    Target* t = h7c.Get();
    if (t) {
      t->V1c();
      h7c.h = 0;
    }
  }
}
}
