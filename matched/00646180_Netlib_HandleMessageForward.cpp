// STATUS: MATCH
// DOES: [Network] Writes the answer to a request to start sharing data: the kind of the message and a 64-bit number that may be unset; virtual function 1 of Netlib::StartReplicationResponseMessage.
struct NetBuf {
  void Msg_ReadFlagOrResetBuf(void* p);
};
struct NetMessage {
  char pad_0[0x10];
  void vf01(void* arg);
  void Netlib_HandleMessageForward(void* arg);
};

// FUNCTION: 00646180 ?Netlib_HandleMessageForward@NetMessage@@QAEXPAX@Z
void NetMessage::Netlib_HandleMessageForward(void* arg) {
  vf01(arg);
  ((NetBuf*)arg)->Msg_ReadFlagOrResetBuf((char*)this + 0x10);
}
