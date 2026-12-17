// STATUS: MATCH (unlisted_4678)
// thiscall(a, b): forwards (this, a, b) to a cdecl free function, returns 0 (stdcall ret 8).
void Target_00b41c70(void* self, int a, int b);
struct Fw { void Fwd(int a, int b); };

// FUNCTION: 00bdca10
void Fw::Fwd(int a, int b) {
  Target_00b41c70(this, a, b);
}
