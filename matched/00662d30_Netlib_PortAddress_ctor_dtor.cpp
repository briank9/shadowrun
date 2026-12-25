// STATUS: MATCH
// DOES: [Network] Creates an empty table with 32 addresses and 512 numbers.
#include <string.h>
struct Address {
    virtual void Process();
    bool enabled;
    char pad[63];
    Address() : enabled(false) {}
};
struct Slot : Address {
    unsigned mask, value, end;
    Slot() : mask(0x80000000u), value(0), end(0x80000000u) {}
};
struct Table {
    int header[34];
    Slot ports[32];
    int entries[512];
    Table();
};
// FUNCTION: 00662d30
Table::Table() {
    memset(entries, 0, sizeof(entries));
}
