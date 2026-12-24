// STATUS: MATCH
// DOES: [Network] Creates the search for matches of friends.
// NAME: Netlib::FriendGameSearch::FriendGameSearch
struct RefObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void AddRef();
};
extern RefObj* g_refObj;          // 0x153da98

namespace Netlib {
struct SearchBase {
    SearchBase();                 // 0x657fe0
    virtual ~SearchBase();        // 0x6580c0
    char pad_4[0x8c];
    RefObj* field_90;
    char pad_94[0x14];
};
struct Member {
    Member();                     // 0x668f30
    ~Member();                    // 0x668f40
    int d;
};
struct FriendGameSearch : SearchBase {
    int field_a8;
    int pad_ac;
    int pad_b0;
    int field_b4;
    int field_b8;
    int field_bc;
    int field_c0;
    int field_c4;
    int field_c8;
    Member m;
    FriendGameSearch();
    virtual ~FriendGameSearch();
};
}
extern Netlib::FriendGameSearch* g_friendGameSearch;   // 0x153daa0

// FUNCTION: 006583e0
Netlib::FriendGameSearch::FriendGameSearch()
{
    g_friendGameSearch = this;
    field_c0 = 0;
    field_b4 = 0;
    field_c8 = 0;
    field_c4 = 0;
    field_a8 = 0;
    field_b8 = 0;
    field_bc = 0;
    field_90 = g_refObj;
    if (field_90)
        field_90->AddRef();
}
