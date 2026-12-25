// STATUS: MATCH
// DOES: [Animation] Sets the byte at offset 0xa0 of the object to 1; virtual function 26 of Anim::AnimSpeedHolder.
// Anim::AnimSpeedHolder::vf1A: sets the flag byte at +0xa0
namespace Anim {
struct AnimSpeedHolder { char pad_0[0xa0]; bool flag_a0; bool flag_a1; void vf1A(); void vf1B(); };
}

// FUNCTION: 004b2f40
void Anim::AnimSpeedHolder::vf1A() { flag_a0 = true; }
