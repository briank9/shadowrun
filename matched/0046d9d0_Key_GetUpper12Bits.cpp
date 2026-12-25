// STATUS: MATCH
// DOES: [Animation] Returns the first 32-bit value of the object shifted right by 20 bits; used by Anim::AnimTransition::Load.
struct Key {
  unsigned int value;
  unsigned int GetUpper12Bits();
};

// FUNCTION: 0046d9d0
unsigned int Key::GetUpper12Bits() {
  return value >> 20;
}
