// STATUS: MATCH
// DOES: [AI] Runs the version of the base class, which does nothing useful here, and always returns 1.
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
// FUNCTION: 005b7db0
bool gaia::Condition_OnScreen::vf32()
{
  Adept::AIInterface::vf32();
  return true;
}
