// STATUS: MATCH
// DOES: [Network] Creates the record of the three files that LIVE stores for a user.
// NAME: Netlib::UserStorage::UserStorage
namespace Netlib {
struct Id {
    unsigned lo, hi;
    Id() : lo(0), hi(0x80000000) {}
};
struct UserBase {
    virtual void v0();
    bool valid;
    char pad_5[0x48 - 5];
    Id id;
    UserBase() { valid = false; }
};
struct UserIdentifier : UserBase {
    virtual void v0();
};
struct Record65fe70 {
    char data[0x458];
    Record65fe70();
    ~Record65fe70();
};
struct Kind { int value; Kind(int k) : value(k) {} };
struct Profile {
    UserIdentifier user;
    Kind kind;
    int reserved;
    Record65fe70 records[3];
    bool active;
    Profile();
};

// FUNCTION: 0065fee0 ??0Profile@Netlib@@QAE@XZ
Profile::Profile() : kind(4)
{
    active = false;
}
}
