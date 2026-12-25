// STATUS: MATCH
// DOES: [Network] Returns a copy of the session number and key at offset 0xc.
namespace Netlib {
struct KeyPair {
    virtual void vf00();
    char name[64];
    unsigned short id[5];
    unsigned short key[9];
};
struct Owner {
    char pad[0xc];
    KeyPair pair;
    KeyPair GetKeyPair() const;
};

// FUNCTION: 006530c0
KeyPair Owner::GetKeyPair() const {
    return pair;
}
}
