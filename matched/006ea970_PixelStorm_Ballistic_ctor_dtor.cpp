// STATUS: MATCH
// DOES: [Particles] Destroys the settings of a movement with speeding up and air resistance.
// NAME: PixelStorm::Ballistic::~Ballistic
namespace PixelStorm {

struct Func {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Release();
};

struct BallisticBase {
  virtual ~BallisticBase();
  char pad_4[0x5c];
};

struct Ballistic : BallisticBase {
  Func* field_60;
  Func* field_64;
  Func* field_68;
  Func* field_6c;
  Func* field_70;
  Func* field_74;
  Func* field_78;
  virtual ~Ballistic();
};

// FUNCTION: 006ea970
Ballistic::~Ballistic() {
  field_60->Release();
  field_64->Release();
  field_68->Release();
  field_6c->Release();
  field_70->Release();
  field_74->Release();
  field_78->Release();
}

}
