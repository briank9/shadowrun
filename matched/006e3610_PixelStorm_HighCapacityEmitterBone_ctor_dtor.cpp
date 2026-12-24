// STATUS: MATCH
// DOES: [Particles] Creates the settings of an emitter along the bones of a character, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterBone::HighCapacityEmitterBone
namespace PixelStorm {

struct EmitterBoneBase {
  EmitterBoneBase(int a);
  virtual ~EmitterBoneBase();
  char pad_4[0x3c];
};

struct PtrCount {
  void* p; int n;
  PtrCount() : p(0), n(0) {}
};

struct HighCapacityEmitterBone : EmitterBoneBase {
  PtrCount field_40;
  PtrCount field_48;
  int pad_50[3];
  float field_5c;
  float field_60;
  float field_64;
  float field_68;
  float field_6c;
  float field_70;
  float field_74;
  float field_78;
  float field_7c;
  float field_80;
  float field_84;
  float field_88;
  HighCapacityEmitterBone(int a);
  virtual ~HighCapacityEmitterBone();
};

// FUNCTION: 006e3610
HighCapacityEmitterBone::HighCapacityEmitterBone(int a) : EmitterBoneBase(a) {
  field_5c = 1.0f;
  field_60 = 1.0f;
  field_64 = 1.0f;
  field_68 = 1.0f;
  field_6c = 1.0f;
  field_70 = 1.0f;
  field_74 = -1.0f;
  field_78 = 1.0f;
  field_7c = 0.0f;
  field_80 = 10.0f;
  field_84 = -1.0f;
  field_88 = 1.0f;
}

}
