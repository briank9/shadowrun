// STATUS: MATCH
namespace gaia {
struct AIEntity {
  char pad_4[0x196];
  bool field_19a;
  virtual void vf07();
};
}
// FUNCTION: 005f4b80
void gaia::AIEntity::vf07()
{
  field_19a = true;
}
