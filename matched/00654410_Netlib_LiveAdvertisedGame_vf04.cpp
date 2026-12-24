// STATUS: MATCH
// DOES: [Network] Takes name and numbers of places of a found match from the search result.
// NAME: Netlib::LiveAdvertisedGame::ReadSearchResult
// LiveAdvertisedGame::vf04: builds a (discarded) NetworkTrunkPortAddress from the search result's host XNADDR,
// copies the game name and slot counts. Each local block in its own {} so trunk and s share one stack slot.
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int n, const wchar_t* src, unsigned int cnt);

struct XNADDR {
    unsigned int ina;
    unsigned int inaOnline;
    unsigned short wPortOnline;
    unsigned char abEnet[6];
    unsigned char abOnline[20];
};

struct SearchResult {
    char sessionId[8];
    XNADDR host;            // +0x08
    char key[0x10];         // +0x2c
    unsigned openPublic;    // +0x3c
    unsigned openPrivate;   // +0x40
    unsigned filledPublic;  // +0x44
};

extern char NetworkAddress_vftable;            // 0xf0cc40
extern char NetworkTrunkPortAddress_vftable;   // 0xf0cc48
extern const int g_defaultPort;                // 0x10f55fc

namespace Netlib {
#pragma pack(push, 2)
struct NetworkAddress {
    void* vptr;
    char name[0x40];
    bool isNull;            // +0x44
    bool b45;
    XNADDR addr;            // +0x46
    NetworkAddress() {}
    NetworkAddress(const XNADDR& a) { vptr = &NetworkAddress_vftable; isNull = false; b45 = false; addr = a; name[0] = 0; }
};
#pragma pack(pop)

struct NetworkTrunkPortAddress {
    void* vptr;
    char name[0x40];
    NetworkAddress addr;    // +0x44
    short pad_ae;
    unsigned trunk;         // +0xb0
    int port;               // +0xb4
    NetworkTrunkPortAddress() { name[0] = 0; vptr = &NetworkTrunkPortAddress_vftable; addr.vptr = &NetworkAddress_vftable; addr.isNull = true; addr.name[0] = 0; trunk = 4; port = (int)0x80000000; }
    NetworkTrunkPortAddress(const NetworkAddress& a, unsigned t, const int& p) { vptr = &NetworkTrunkPortAddress_vftable; name[0] = 0; trunk = 4; port = (int)0x80000000; Set(a, t, p); }
    void Set(const NetworkAddress& a, const unsigned& t, const int& p);   // 0x42ed30
};

struct LiveAdvertisedGame {
    char pad_4[0x20c - 4];
    wchar_t name[0x1e];     // +0x20c
    short f248;
    unsigned filled;        // +0x24c
    unsigned maxSlots;      // +0x250
    bool FindEntry(const SearchResult* r, unsigned id, const wchar_t** out);   // 0x653480
    virtual void vf04(const SearchResult* r);
};

// FUNCTION: 00654410
void LiveAdvertisedGame::vf04(const SearchResult* r)
{
    {
        NetworkAddress na(r->host);
        NetworkTrunkPortAddress tpa;
        unsigned trunk = 0;
        tpa.Set(na, trunk, g_defaultPort);
    }
    {
        const wchar_t* s = L"unknown";
        FindEntry(r, 0x40008109, &s);
        wcsncpy_s(name, 0x20, s, 0x1f);
    }
    f248 = 0;
    filled = r->filledPublic;
    maxSlots = r->openPublic + filled;
}
}
