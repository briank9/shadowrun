// STATUS: MATCH
// NAME: gaia::MoverAI::CountPlanned
// DOES: [AI] Always returns 1; virtual function 92 (CountPlanned) of gaia::MoverAI and 2 more classes.
// FUNCTION: 005c45a0
namespace gaia {
struct MoverAI {
  int vf5C();
};
}

int gaia::MoverAI::vf5C() {
  return 1;
}
