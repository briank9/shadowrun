// STATUS: MATCH
// DOES: [Network] Copies the result of a player that waits to be sent to LIVE.
// NAME: Netlib::StatisticsWriter::Entry_CopyConstruct
struct Name { char bytes[0x40]; };
struct Named {
    virtual void format();
    Name name;
};
struct __declspec(align(8)) Key { int low, high; };
namespace Netlib {
struct Moniker : Key, Named {
    virtual void format();
    Moniker(const Moniker* other) : Key(*(const Key*)other), Named(*other) {}
};
struct Record {
    int id, flags;
    Moniker owner;
    struct Stamp { int fields[3]; } stamp;
    struct __declspec(align(8)) Data { int words[24]; } data;
    Record(const Record&);
};

// FUNCTION: 00667d50
Record::Record(const Record& other)
    : id(other.id), flags(other.flags), owner(&other.owner), stamp(other.stamp),
      data(other.data) {}
}
