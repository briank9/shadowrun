// STATUS: MATCH
// NAME: sr::srPlatoon::GetPlatoonValue
// DOES: [AI] Returns the value of the platoon: 10 when virtual function 128 returns true, else 0; virtual function 87 of sr::srPlatoon.
// sr::srPlatoon::vf57: calls the virtual at vtable slot 128 (+0x200) on this; returns a float constant if it
// returned true, else 0.0f (float return, thiscall). The vtable load is inlined into the call expression.
extern float g_PlatoonValue;

namespace sr {
struct srPlatoon {
  float vf57();
};
}

// FUNCTION: 00845040
float sr::srPlatoon::vf57() {
  typedef bool (__thiscall *Slot128)(void*);
  bool r = ((Slot128)(*(void***)this)[128])(this);
  if (r) return g_PlatoonValue;
  return 0.0f;
}
