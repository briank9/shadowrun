// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// Wwise: *out = self->x * a + *out * b (out pointer in eax, a/b on the stack, plain ret).
struct Vf_009e35f0 { float x; };
// FUNCTION: 009e35f0
static void __declspec(noinline) Mix_009e35f0(Vf_009e35f0* self, float* out, float a, float b) {
  *out = self->x * a + *out * b;
}
void Use_009e35f0(Vf_009e35f0* s, float* o, float a, float b) { Mix_009e35f0(s, o, a, b); }
