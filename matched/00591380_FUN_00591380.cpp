// STATUS: MATCH
// DOES: [Core] Moves a bit iterator back by one bit and returns the iterator.
// Thiscall, no args: count-down step; when count is 0 it moves the base back by 4 and resets count to 31.
// Returns this (eax is never overwritten).
struct Stepper {
  int base;
  unsigned count;
  Stepper* Step();
};
// FUNCTION: 00591380
Stepper* Stepper::Step() {
  if (count != 0) {
    count = count - 1;
  } else {
    base -= 4;
    count = 31;
  }
  return this;
}
