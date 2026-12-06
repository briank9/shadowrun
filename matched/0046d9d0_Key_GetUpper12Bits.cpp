// STATUS: MATCH
struct Key {
  unsigned int value;
  unsigned int GetUpper12Bits();
};

// FUNCTION: 0046d9d0
unsigned int Key::GetUpper12Bits() {
  return value >> 20;
}
