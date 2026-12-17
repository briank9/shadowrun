// STATUS: MATCH
struct Stepper {
  int pos;
  Stepper* Back(int n);
};

// FUNCTION: 008386a0
Stepper* Stepper::Back(int n) {
  pos -= n * 12;
  return this;
}
