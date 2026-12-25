// STATUS: MATCH
// DOES: [Network] Stops the queue of incoming message pieces with the state 2, unless it is stopped already.
void __stdcall PipeInbound_StopQueue(int code);

struct PipeInbound {
  char pad_0[0x400c];
  int field_400c;
  void Wrap_PipeInboundStop2();
};

// FUNCTION: 00670d70
void PipeInbound::Wrap_PipeInboundStop2() {
  if (field_400c == 0) {
    PipeInbound_StopQueue(2);
  }
}
