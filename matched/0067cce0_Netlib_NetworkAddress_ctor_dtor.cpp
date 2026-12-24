// STATUS: MATCH
// DOES: [Network] Creates an empty change of the shared network data about a machine in the match.
// NAME: PCNetwork::GameClientTransaction::GameClientTransaction
extern int g_019418bc;
struct Ident2 { virtual void v0(); char name[0x40]; Ident2() { name[0] = 0; } };
struct Key64 { __int64 id; Key64() : id(0x8000000000000000ui64) {} };
struct Key32 { unsigned h; Key32() : h(0x80000000) {} };
struct NetworkTrunkPortAddress : Ident2 { virtual void v0(); };
struct NetworkAddress { virtual void v0(); char name[0x40]; bool f; char pad[0x27]; NetworkAddress() : f(true) { name[0] = 0; } };
struct DyconetConnectionIndex : Key32, Ident2 {
    virtual void v0();
};
struct TransData {
  int g; int pad4; Key64 key; NetworkTrunkPortAddress trunk; NetworkAddress addr; int n; Key32 h;
  TransData() : g(g_019418bc), n(4) {}
};
namespace PCNetwork {
struct GameClientTransaction : TransData {
    virtual void v0();
    int a;
    DyconetConnectionIndex idx;
    int pad[2];
    int b, c;
    GameClientTransaction();
};
}

// FUNCTION: 0067cce0
PCNetwork::GameClientTransaction::GameClientTransaction() : a(3), b(7), c(10) {}
