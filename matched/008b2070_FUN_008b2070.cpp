// STATUS: MATCH
// DOES: [Camera] Finds a camera shot of the cut scene and switches to it.
int __stdcall Make8b2070(int a);
struct Mgr8b2070 {
  void Use(int v);
  void Go(int a);
};

// FUNCTION: 008b2070
void Mgr8b2070::Go(int a) {
  Use(Make8b2070(a));
}
