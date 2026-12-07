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
// FUNCTION: 00837020
bool gaia::Condition_OnScreen::vf32()
{
  Adept::AIInterface::vf32();
  return true;
}
