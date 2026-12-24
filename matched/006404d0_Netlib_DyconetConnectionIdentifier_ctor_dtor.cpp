// STATUS: MATCH
// DOES: [Network] Creates the first change of the shared network data, which sets up the session.
// NAME: Netlib::InitializeDyconetHiveTransaction::InitializeDyconetHiveTransaction
namespace Netlib {
struct LongId {
    unsigned __int64 value;
    LongId() : value(0x8000000000000000ui64) {}
};
struct Index {
    unsigned value;
    Index() : value(0x80000000) {}
};
struct Moniker {
    virtual void Format();
    char name[64];
    Moniker() { name[0] = 0; }
};
struct DyconetConnectionIdentifier : LongId, Moniker { virtual void Format(); };
struct DyconetConnectionIndex : Index, Moniker { virtual void Format(); };
struct PortAddress : Moniker { virtual void Format(); Index value; };
struct Transaction {
    virtual void Run();
    unsigned type;
    LongId id;
    Transaction(unsigned t) : type(t) {}
};
extern unsigned transactionType;
struct InitializeDyconetHiveTransaction : Transaction {
    DyconetConnectionIdentifier connection;
    DyconetConnectionIndex index;
    PortAddress address;
    LongId hive;
    InitializeDyconetHiveTransaction();
};

// FUNCTION: 006404d0
InitializeDyconetHiveTransaction::InitializeDyconetHiveTransaction()
    : Transaction(transactionType) {
}
}
