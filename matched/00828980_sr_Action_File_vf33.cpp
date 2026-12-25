// STATUS: MATCH
// DOES: [AI] Runs the version of the base class and then finishes the step of this class.
// FLAGS: /O2 /Gy
namespace Adept {
struct AIInterface {
  char pad_0[0x50];
  void vf33();
};
}

namespace gaia {
struct Action_Console : Adept::AIInterface {
  unsigned char field_50;
  void vf33();
};
}

// FUNCTION: 00828980
void gaia::Action_Console::vf33() {
  Adept::AIInterface::vf33();
  if (field_50 == 0) {
    field_50 = 1;
  }
}
