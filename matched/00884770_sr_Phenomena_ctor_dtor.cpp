// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Combat] Creates an effect area with its standard values.
// NAME: sr::Phenomena::Phenomena
#define _SECURE_SCL 0
#include <map>

struct Mat3x4 {
  float m[12];
  void CopyFrom(const Mat3x4* src) throw();
};
const Mat3x4* Mat3x4_GetIdentity() throw();

namespace sr {

struct Component {
  Component(int owner);
  virtual ~Component();
  char pad_4[0x24];
  bool field_28;
};

struct Val { int a[4]; };
struct ValMap : std::map<int, Val> {
  int field_c;
  int field_10;
  ValMap() : field_c(0), field_10(0) {}
};

struct Phenomena : Component {
  ValMap tree;              // 0x2c
  Mat3x4 mat;               // 0x40
  void* field_70;
  int field_74;
  bool field_78;
  bool field_79;
  bool field_7a;
  float field_7c;
  float field_80;
  float field_84;
  float field_88;
  Phenomena(int owner);
  virtual ~Phenomena();
};

// FUNCTION: 00884770 ??0Phenomena@sr@@QAE@H@Z
Phenomena::Phenomena(int owner) : Component(owner) {
  field_7c = 0.1f;
  field_80 = 0.0f;
  field_70 = 0;
  field_78 = false;
  field_84 = 1.0f;
  field_88 = 1.0f;
  field_79 = false;
  field_7a = false;
  mat.CopyFrom(Mat3x4_GetIdentity());
  field_28 = false;
}

}
