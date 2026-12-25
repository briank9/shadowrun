// STATUS: MATCH (automatch: twin of 004b2f50)
// DOES: [Shared] Sets the byte at offset 0xa1 of the object to 1.
// Anim::AnimSpeedHolder::vf1B: sets the flag byte at +0xa1
namespace Anim {
struct AnimSpeedHolder { char pad_0[0xa0]; bool flag_a0; bool flag_a1; void vf1A(); void vf1B(); };
}

// FUNCTION: 0070c970
void Anim::AnimSpeedHolder::vf1B() { flag_a1 = true; }
