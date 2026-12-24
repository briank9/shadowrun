// STATUS: MATCH
// DOES: [Network] Creates an entry with 24 bytes of data for a player in the packed state of a match.
// NAME: MatchState_MakePlayerEntry
namespace Netlib {
struct Moniker {
  virtual void format();
  char name[0x40];
};
struct Identifier {
  __int64 id;
};
struct UserIdentifier : Moniker, Identifier {};
}
namespace Adept {
struct Details {
  int a, b, c, d, e, f;
  Details(const Details &v) : a(v.a), b(v.b), c(v.c), d(v.d), e(v.e), f(v.f) {}
};
struct PlayerIdentifier : Netlib::Identifier, Netlib::Moniker {
  Details details;
  virtual void format();
  PlayerIdentifier(const Netlib::UserIdentifier *user, const Details &data);
};

// FUNCTION: 006a2370
PlayerIdentifier::PlayerIdentifier(const Netlib::UserIdentifier *user, const Details &data)
  : Identifier(*static_cast<const Netlib::Identifier *>(user)), Moniker(*user), details(data) {}
}
