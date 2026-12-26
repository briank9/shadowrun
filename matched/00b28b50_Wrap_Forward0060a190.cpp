// STATUS: MATCH
// DOES: [Physics] Calls hkCriticalSection::Enter (0060a190) on the value at +0x10 of the object; used by Net_BuildAndSendTlsMessage and 2 more functions.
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
