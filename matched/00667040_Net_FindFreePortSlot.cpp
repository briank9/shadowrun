// STATUS: MATCH
// DOES: [Network] Opens one of the 18 connections of a port to a machine.
// NAME: Netlib::Trunk::OpenConduit
namespace Netlib {
struct PortAddress {
    char data[0x97f8];
    bool used;
    char pad[7];
    PortAddress(int a, int b, int c, int d, int e, int f);
};
}

struct PortTable {
    char pad[0x10];
    Netlib::PortAddress slots[18];
    Netlib::PortAddress* FindFree(int a, int b, int c, int d, int e, int f);
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 00667040
Netlib::PortAddress* PortTable::FindFree(int a, int b, int c, int d, int e, int f) {
    Netlib::PortAddress* p = 0;
    for (int i = 0; i < 18; i++) {
        if (p) break;
        if (!slots[i].used) p = &slots[i];
    }
    if (p) new (p) Netlib::PortAddress(a, b, c, d, e, f);
    return p;
}
