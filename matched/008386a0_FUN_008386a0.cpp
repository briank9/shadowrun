// STATUS: MATCH
// DOES: [Containers] Moves the first pointer of the object back by the given number of 12-byte entries and returns the object.
struct Stepper {
  int pos;
  Stepper* Back(int n);
};

// FUNCTION: 008386a0
Stepper* Stepper::Back(int n) {
  pos -= n * 12;
  return this;
}
