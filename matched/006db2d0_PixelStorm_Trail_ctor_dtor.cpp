// STATUS: MATCH
// DOES: [Particles] Destroys the settings of an emitter that leaves a trail of particles.
// NAME: PixelStorm::Trail::~Trail
// PixelStorm::Trail destructor: releases seven ref-counted members (vtable slot 4), then the base dtor (0x6dfef0).
struct RefObj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Release();
};
namespace PixelStorm {
struct TrailBase {
  virtual ~TrailBase();
  char pad_4[0x44];
};
struct Trail : TrailBase {
  RefObj* r48;
  RefObj* r4c;
  RefObj* r50;
  RefObj* r54;
  RefObj* r58;
  RefObj* r5c;
  RefObj* r60;
  virtual ~Trail();
};
}

// FUNCTION: 006db2d0
PixelStorm::Trail::~Trail()
{
  r48->Release();
  r4c->Release();
  r50->Release();
  r54->Release();
  r58->Release();
  r5c->Release();
  r60->Release();
}
