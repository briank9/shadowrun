// STATUS: MATCH
// NAME: PCNetwork::PartyRequestKickMessage::PartyRequestKickMessage_Fill
// DOES: [Network] Creates the request to throw a machine out of the party.
extern int g_type;
struct Name { int chars[16]; };
struct Base {
    virtual void Update();
    Name name;
    Base(const Base& src) { name = src.name; }
};
struct Index { int id; };
struct Identifier : Index, Base {
    virtual void Update();
    Identifier(const Index* i, const Base& n) : Index(*i), Base(n) {}
};
struct Header {
    int type, key, state;
    Header(int k) : type(g_type), key(k), state(0) {}
};
struct Message : Header {
    virtual void Update();
    Identifier user;
    Message(int k, const Identifier* src);
};
// FUNCTION: 006904e0
Message::Message(int k, const Identifier* src) : Header(k), user(src, *src) {}
