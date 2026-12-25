// STATUS: MATCH
// DOES: [Network] Returns whether something arrived lately on the connection at offset 0xb04.
// FUNCTION: 0069e0c0
struct Timer {
  void Timer_CheckElapsedMs();
};

struct Owner {
  char pad_0[0xb04];
  Timer* field_b04;
  void Wrap_CheckElapsedMs();
};

void Owner::Wrap_CheckElapsedMs() {
  field_b04->Timer_CheckElapsedMs();
}
