// STATUS: MATCH
// DOES: [Network] Stops the queue of outgoing message pieces with the state 2, unless it is stopped already.
void __stdcall Singleton_EnsureOutboundQueue(int code);

struct Obj {
  char pad_0[0x4018];
  int field_4018;
  void EnsureOutboundQueue2();
};

// FUNCTION: 00669d40
void Obj::EnsureOutboundQueue2() {
  if (field_4018 == 0) {
    Singleton_EnsureOutboundQueue(2);
  }
}
