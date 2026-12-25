// STATUS: MATCH
// NAME: PCNetwork::FoundGame::FoundGame_Copy
// DOES: [Network] Creates a copy of the record of a found match.
namespace Netlib { struct KeyPair { void ctor_dtor(); }; }
struct NetlibKeyPairOwner {
    int f0;
    int f4;
    int pad_8[2];
    char kp[0x1c8];
    int f76;
    int f77;
    int f78;
    NetlibKeyPairOwner* Init(int p);
    void CopyAppend(int p);
};

// FUNCTION: 0067e690
NetlibKeyPairOwner* NetlibKeyPairOwner::Init(int p) {
    f0 = 0;
    f4 = 0;
    ((Netlib::KeyPair*)kp)->ctor_dtor();
    CopyAppend(p);
    return this;
}
