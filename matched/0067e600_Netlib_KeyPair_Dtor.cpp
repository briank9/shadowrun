// STATUS: MATCH
// NAME: PCNetwork::FoundGame::FoundGame_0067e600
// DOES: [Network] Creates an empty record of a found match.
namespace Netlib { struct KeyPair { void ctor_dtor(); }; }
struct NetlibKeyPairOwner {
    int f0;
    int f4;
    int pad_8[2];
    char kp[0x1c8];
    int f76;
    int f77;
    int f78;
    NetlibKeyPairOwner* Dtor();
};

// FUNCTION: 0067e600
NetlibKeyPairOwner* NetlibKeyPairOwner::Dtor() {
    f0 = 0;
    f4 = 0;
    ((Netlib::KeyPair*)kp)->ctor_dtor();
    f77 = 0;
    f78 = 0;
    f76 = 0;
    return this;
}
