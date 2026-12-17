// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// Wwise: *out = self->x * a + *out * b (out pointer in eax, a/b on the stack, plain ret).
struct Vf_00a06fd0 { float x; };
// FUNCTION: 00a06fd0
static void __declspec(noinline) Mix_00a06fd0(Vf_00a06fd0* self, float* out, float a, float b) {
  *out = self->x * a + *out * b;
}
void Use_00a06fd0(Vf_00a06fd0* s, float* o, float a, float b) { Mix_00a06fd0(s, o, a, b); }
