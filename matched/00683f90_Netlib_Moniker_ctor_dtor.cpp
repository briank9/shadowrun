// STATUS: MATCH
namespace Netlib {
struct __declspec(align(8)) IdPair {
  unsigned lo, hi;
  IdPair(const IdPair& other) : lo(other.lo), hi(other.hi) {}
};
struct Moniker {
  virtual void Build();
  char name[64];
};
struct UserIdentifier : IdPair, Moniker {
  virtual void Build();
};
struct Member : UserIdentifier {
  int a, b, c, d, e, f;
  Member(const Member& other);
};

// FUNCTION: 00683f90
Member::Member(const Member& other)
  : UserIdentifier(other), a(other.a), b(other.b), c(other.c),
    d(other.d), e(other.e), f(other.f) {}
}
