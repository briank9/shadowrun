// STATUS: MATCH
struct NetMsg {
  void SendControlMapping(void* self, int idx, int a, int b, int c);
};
extern NetMsg* g_netmsg;                               // DAT_01279074

struct Slots {
  char pad_0[0x300];
  char* f300;
  void ResetActiveNine();
};

// FUNCTION: 0077d000
void Slots::ResetActiveNine() {
  for (int i = 0; i < 9; i++) {
    if (f300[i] != 0) {
      g_netmsg->SendControlMapping(this, i, 0, 0, -1);
    }
  }
}
