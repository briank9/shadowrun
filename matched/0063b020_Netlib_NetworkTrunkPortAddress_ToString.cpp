// STATUS: MATCH
// DOES: [Debug] Builds the text form of a network address with trunk and port, as used in the log.
// NAME: Netlib::NetworkTrunkPortAddress::BuildName
void w__vsnprintf_s(void* obj, const char* fmt, ...);
int __stdcall XNetInAddrToString(unsigned int ina, char* buf, int cch);

struct XNADDR {
    unsigned int ina;
    unsigned int inaOnline;
    unsigned short wPortOnline;
    unsigned char abEnet[6];
    unsigned char abOnline[20];
};

namespace Netlib {
#pragma pack(push, 2)
struct NetworkTrunkPortAddress {
    char pad_0[0x88];
    bool isNull;            // +0x88
    XNADDR addr;            // +0x8a
    short pad_ae;
    unsigned int trunk;     // +0xb0
    int port;               // +0xb4
    void ToString();
    bool IsValid() const { return !isNull && trunk < 4 && port != (int)0x80000000; }
    bool IsNullA() const { if (isNull || trunk >= 4 || port == (int)0x80000000) return true; return false; }
    bool IsValidB() const { if (isNull) return false; if (trunk >= 4) return false; if (port == (int)0x80000000) return false; return true; }
};
#pragma pack(pop)
}

// FUNCTION: 0063b020
void Netlib::NetworkTrunkPortAddress::ToString()
{
    if (!IsValid()) {
        w__vsnprintf_s(this, "NTPA#null");
        return;
    }
    {
        XNADDR a = addr;
        char buf[32];
        XNetInAddrToString(a.ina, buf, 0x20);
        w__vsnprintf_s(this, "NTPA#%u:%u:%02x%02x%02x%02x%02x%02x:%s", trunk, port,
                       a.abEnet[0], a.abEnet[1], a.abEnet[2], a.abEnet[3], a.abEnet[4], a.abEnet[5], buf);
    }
}
