// STATUS: 65.2% register swap: original keeps the MsgStream arg in esi and this in edi (ours the reverse); pointer-local and int-param variants did not fix it
struct MsgStream {
  int f0;
  int f4;
  void Msg_ReadFlagThen8Bits(void* p);
  void Bitstream_WriteHeader9(void* p);
};
struct MessengerMessage {
  void vf04(MsgStream* m);
};
struct DyconetMessengerMessage : MessengerMessage {
  char pad_0[0x68];
  int sub_68;
  void vf04(MsgStream* m);
};

// FUNCTION: 0063eee0
void DyconetMessengerMessage::vf04(MsgStream* m) {
  MessengerMessage::vf04(m);
  if (m->f4 == 2) {
    m->Msg_ReadFlagThen8Bits(&sub_68);
    return;
  }
  m->Bitstream_WriteHeader9(&sub_68);
}
