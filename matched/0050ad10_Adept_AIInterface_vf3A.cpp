// STATUS: MATCH
// DOES: [AI] Returns whether virtual function 59 of the object returns true; virtual function 58 of the classes the AI can see.
// Calls virtual slot 0xec/4 = 59 and returns its (unsigned char) result as bool. The if/return form gives test+setne.
namespace Adept {
struct AIInterface {
  bool vf3A();
};
}

// FUNCTION: 0050ad10
bool Adept::AIInterface::vf3A() {
  unsigned char r = ((unsigned char (__thiscall **)(Adept::AIInterface*))(*(void**)this))[59](this);
  if (r != 0) return true;
  return false;
}
