// STATUS: MATCH
// DOES: [Game logic] Finds the cinema scene with the given number in a list and calls its virtual function 17.
struct Mgr51c670 {
  void* Find(int a);
  void Fn(int a);
};

// FUNCTION: 0051c670
void Mgr51c670::Fn(int a) {
  void* o = Find(a);
  if (o) {
    ((void (__thiscall*)(void*, int))((*(void***)o)[0x44 / 4]))(o, a);
  }
}
