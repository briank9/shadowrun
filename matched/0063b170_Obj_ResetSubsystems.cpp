// STATUS: MATCH
// DOES: [Network] Reads a network address with trunk and port from a network message.
// NAME: Bitstream_ReadNetworkTrunkPortAddress
struct State {
  int pad_0;
  bool flag_04;
  char pad_05[0x48 - 5];
  bool flag_48;
  char pad_49[0x88 - 0x49];
  bool flag_88;
  bool enabled;
  char header[0xb0 - 0x8a];
  int code;
  int field_b4;
};

struct Stream {
  void ReadBool(bool* value);
  void ReadHeader(char* header);
  void ReadData(int* data);
  void ReadCode(int* code);
  void ResetSubsystems(State* state);
};

// FUNCTION: 0063b170
void Stream::ResetSubsystems(State* state) {
  state->flag_88 = false;
  ReadBool(&state->enabled);
  ReadHeader(state->header);
  state->flag_48 = false;
  ReadData(&state->field_b4);
  ReadCode(&state->code);
  state->flag_04 = false;
}
