// STATUS: MATCH
// DOES: [Magic] Creates the settings of the anti-magic tech (number 18) with their standard values.
// NAME: sr::AntiMagicTech::Model::Model
struct Pair {
  int first, second;
  Pair() : first(0), second(0) {}
};
extern Pair g_default;

namespace sr {
struct TechModel {
  virtual void v00();
  char pad[0xb4];
  TechModel(int id);
};

struct AntiMagicTechModel : TechModel {
  Pair pair;
  int field_C0;
  float field_C4;
  virtual void v00();
  AntiMagicTechModel(int id);
};

// FUNCTION: 007de320
AntiMagicTechModel::AntiMagicTechModel(int id) : TechModel(id) {
  pair.first = g_default.first;
  pair.second = g_default.second;
  field_C0 = 4;
  field_C4 = 30.0f;
}
}
