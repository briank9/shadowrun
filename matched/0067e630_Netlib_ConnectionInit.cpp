// STATUS: MATCH
// DOES: [Network] Creates an entry for a match found in the local network.
// NAME: PCNetwork::FoundGame::FoundGame
namespace Netlib {
struct KeyPair {
    char data[0x1c0];
    KeyPair();
    void CopyFromSnapshot(const KeyPair&);
};
struct Connection {
    int a, b, owner, pad;
    KeyPair key;
    int pad1D0, id, state, low, high;
    Connection(const KeyPair&, int, int);
};

// FUNCTION: 0067e630
Connection::Connection(const KeyPair& src, int newId, int newOwner)
    : a(0), b(0)
{
    owner = newOwner;
    state = 0;
    low = high = 0;
    key.CopyFromSnapshot(src);
    low = high = 0;
    id = newId;
}
}
