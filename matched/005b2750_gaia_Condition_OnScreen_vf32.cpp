// STATUS: MATCH
namespace Adept {
struct AIInterface {
  virtual bool vf32();
};
}
namespace gaia {
struct Condition_OnScreen : Adept::AIInterface {
  virtual bool vf32();
};
}
// FUNCTION: 005b2750
bool gaia::Condition_OnScreen::vf32()
{
  Adept::AIInterface::vf32();
  return true;
}
