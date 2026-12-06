// STATUS: MATCH
struct Counter {
  char pad_0[0x398];
  int field_398;
  void Counter_Decrement398();
};

// FUNCTION: 0077bfa0
void Counter::Counter_Decrement398() {
  this->field_398 -= 1;
}
