// STATUS: MATCH
// DOES: [Network] Builds the name of a machine for the log.
// NAME: Netlib::DyconetClient::BuildName
int __cdecl w__vsnprintf_s(void* buf, const char* fmt, ...);

struct DycFlagHolder {
  char pad_0[4];
  int flag;
};
struct DycInner {
  char pad_0[0x4c];
  DycFlagHolder* holder;
};
struct DycOuter {
  char pad_0[0x4];
};

namespace Netlib {
struct DyconetClient {
  char pad_0[0xdc];
  int field_dc;
  char pad_e0[0x1a0 - 0xe0];
  int field_1a0;
  char pad_1a4[0xb04 - 0x1a4];
  DycInner* inner_b04;
  void vf00();
};
}

// FUNCTION: 00659d30
void Netlib::DyconetClient::vf00() {
  int a1 = field_1a0;
  int dc = field_dc;
  const char* kind;
  if (inner_b04->holder->flag == 0) {
    kind = "game";
  } else {
    kind = "party";
  }
  w__vsnprintf_s(this, "DC#%s#%d#%s", kind, dc, a1);
}
