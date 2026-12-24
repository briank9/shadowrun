// STATUS: MATCH
// DOES: [AI] Fills in the details of an order for a new AI character.
// NAME: gaia::OrderFormAI::Init
struct Pair { int a, b; };
struct Name {
    const wchar_t* value;
    void assign(const wchar_t*);
};
struct Entity {
    char pad[0x60];
    bool a, b, c;
    char gap[5];
    int id;
    int reserved;
    Pair key;
    int other;
    Name first, second;
    void init(bool, const int&, bool, const Pair&, const Pair*, const Name*, const Name*, bool);
};

// FUNCTION: 005cd4a0
void Entity::init(bool x, const int& value, bool y, const Pair& source, const Pair* extra,
                  const Name* n1, const Name* n2, bool z) {
    a = x;
    id = value;
    b = y;
    key.a = source.a;
    key.b = source.b;
    if (extra)
        other = extra->b;
    else
        other = 0;
    if (n1)
        first.assign(n1->value);
    if (n2)
        second.assign(n2->value);
    c = z;
}
