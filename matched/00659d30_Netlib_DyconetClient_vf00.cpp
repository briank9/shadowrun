// STATUS: 33.3% chain temp in edx (orig eax) and dc not kept in esi; ternary, if-else, local-pointer variants all 31-33%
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
  const char* kind;
  if (inner_b04->holder->flag != 0) {
    kind = "party";
  } else {
    kind = "game";
  }
  w__vsnprintf_s(this, "DC#%s#%d#%s", kind, field_dc, field_1a0);
}
