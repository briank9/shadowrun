// STATUS: MATCH
// Thiscall wrapper: loads this->field_10 into ecx and tail-jumps into CriticalSection_LockWithTrace.
// FUNCTION: 00b28b50
struct Inner {
  void LockWithTrace();
};

struct Outer {
  char pad_0[0x10];
  Inner* field_10;
  void Forward();
};

void Outer::Forward() {
  field_10->LockWithTrace();
}
