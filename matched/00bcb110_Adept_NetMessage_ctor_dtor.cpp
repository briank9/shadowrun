// STATUS: MATCH
// DOES: [Network] Constructor of a network message of a kind with an own buffer of 16 KB.
// NAME: Adept_NetMessage_ctor
#include <string.h>
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    Bitstream(int a, int b, int c);
    virtual ~Bitstream();
    void Reset(int a, int b, unsigned char* buf);
};
}

namespace Adept {
struct NetMessage : Netlib::Bitstream {
    unsigned char type;
    unsigned char buffer[0x4000];
    NetMessage(unsigned char t);
    virtual ~NetMessage();
};

// FUNCTION: 00bcb110
NetMessage::NetMessage(unsigned char t) : Netlib::Bitstream(0, 0, 0) {
    memset(&type, 0, 0x4001);
    type = t;
    Reset(0x3ff0, 0x4000, buffer);
}
}
