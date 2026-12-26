// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// DOES: [Audio] Mixes two samples: the first times one factor plus the second times another.
// NAME: Wwise::Mix_AddDryWet_009f7fe0
// Wwise: *out = self->x * a + *out * b (out pointer in eax, a/b on the stack, plain ret).
struct Vf_009f7fe0 { float x; };
// FUNCTION: 009f7fe0
static void __declspec(noinline) Mix_009f7fe0(Vf_009f7fe0* self, float* out, float a, float b) {
  *out = self->x * a + *out * b;
}
void Use_009f7fe0(Vf_009f7fe0* s, float* o, float a, float b) { Mix_009f7fe0(s, o, a, b); }
