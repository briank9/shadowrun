// STATUS: MATCH
struct Name { char text[64]; };
struct Moniker { virtual void format(); Name name; };
struct Key { unsigned __int64 id; };
struct UserIdentifier : Key, Moniker { void format(); };
struct UserPair {
    UserIdentifier first, second;
    UserPair(const UserIdentifier&, const UserIdentifier&);
};

// FUNCTION: 00683c50
UserPair::UserPair(const UserIdentifier& a, const UserIdentifier& b)
    : first(a), second(b)
{
}
