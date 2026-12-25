// STATUS: MATCH
// DOES: [Network] Builds the name of a network address from its number, internet address and port, starting with TPA.
unsigned __stdcall Ordinal_37(unsigned address);
void __stdcall Ordinal_62(unsigned address, char* buffer, int capacity);
void __cdecl FormatAddress(void* self, const char* fmt, ...);

namespace Netlib {
struct TrunkPortAddress {
  char pad_0[0x44];
  unsigned id;
  unsigned address;
  int pad_4c;
  unsigned port;
  void vf00();
};

// FUNCTION: 00652c60
void TrunkPortAddress::vf00() {
  char buffer[32];
  unsigned converted = Ordinal_37(address);
  Ordinal_62(converted, buffer, sizeof(buffer));
  FormatAddress(this, "TPA#%u:%s:%u", id, buffer, port);
}
}
