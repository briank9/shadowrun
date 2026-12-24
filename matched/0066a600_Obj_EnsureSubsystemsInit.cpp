// STATUS: MATCH
// DOES: [Network] Stops both queues of a message pipe.
// NAME: Netlib::MessagePipe::Stop
struct Sub1_0066a600 {
  void Singleton_EnsureOutboundQueue(int n);
};
struct Sub2_0066a600 {
  void PipeInbound_StopQueue(int n);
};
struct Owner_0066a600 {
  char pad_0[0x4060];
  int flag4060;
  char pad_4064[4];
  char pad_4068[0x8074 - 0x4068];
  int flag8074;
  void Obj_EnsureSubsystemsInit();
};

// FUNCTION: 0066a600
void Owner_0066a600::Obj_EnsureSubsystemsInit() {
  if (flag4060 == 0) {
    ((Sub1_0066a600*)((char*)this + 0x48))->Singleton_EnsureOutboundQueue(3);
  }
  if (flag8074 == 0) {
    ((Sub2_0066a600*)((char*)this + 0x4068))->PipeInbound_StopQueue(6);
  }
}
