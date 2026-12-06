// STATUS: 0.0% first try
namespace gaia {
struct Platoon {
  char pad_4[0xa9];
  bool field_ad;
  virtual void vf4E();
};
}
// FUNCTION: 005c64b0
void gaia::Platoon::vf4E()
{
  field_ad = false;
}
