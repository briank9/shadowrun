// STATUS: MATCH
// DOES: [AI] Returns the time of one of the shared timers of mission scripts by its number.
// NAME: gaia::WorldAI::GetProperty
struct Timer { double t0; double t1; double t2; double t3; double t4; int running; char active; char pad[3];
  double Remaining(); };
namespace gaia {
struct Encounter { virtual float vf59(int which, int b); };
struct WorldAI : Encounter {
  char pad_4[0x20c];
  Timer t[10];
  virtual float vf59(int which, int b);
};
// FUNCTION: 005bb510
float WorldAI::vf59(int which, int b)
{
  switch (which) {
  case 0x15: return (float)t[8].Remaining();
  case 0xd: return (float)t[0].Remaining();
  case 0xe: return (float)t[1].Remaining();
  case 0xf: return (float)t[2].Remaining();
  case 0x10: return (float)t[3].Remaining();
  case 0x11: return (float)t[4].Remaining();
  case 0x12: return (float)t[5].Remaining();
  case 0x13: return (float)t[6].Remaining();
  case 0x14: return (float)t[7].Remaining();
  }
  return Encounter::vf59(which, b);
}
}
