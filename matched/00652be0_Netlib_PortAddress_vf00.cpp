// STATUS: MATCH
// DOES: [Network] Builds the name of a network address from its internet address and port, starting with PA.
unsigned __stdcall Ordinal_37(unsigned);
int __stdcall XNetInAddrToString(unsigned, char*, unsigned);
void FormatAddress(void*, const char*, ...);

namespace Netlib {
struct PortAddress {
    char pad[0x44];
    unsigned port;
    unsigned address;

    void vf00();
};

// FUNCTION: 00652be0
void PortAddress::vf00()
{
    char text[32];
    unsigned addr = Ordinal_37(address);
    XNetInAddrToString(addr, text, sizeof(text));
    FormatAddress(this, "PA#%s:%u", text, port);
}
}
