// STATUS: MATCH
// DOES: [Text] Returns the length of a shared wide text, at most the given number.
// thiscall with one arg: returns Imp(*(this), arg) through an imported cdecl function (call [IAT]).
__declspec(dllimport) int __cdecl Imp_0043f360(void* a, int b);

struct Ref_0043f360 {
  void* m_target;
  int Call(int arg);
};

// FUNCTION: 0043f360
int Ref_0043f360::Call(int arg) { return Imp_0043f360(*(void**)this, arg); }
