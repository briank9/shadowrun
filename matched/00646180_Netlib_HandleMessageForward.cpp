// STATUS: MATCH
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
