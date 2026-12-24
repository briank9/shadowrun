// STATUS: MATCH
// DOES: [Animation] Creates an empty table for fitting the animations of one skeleton to another one.
// NAME: FasaAnim::RedirectionTable::RedirectionTable
namespace FasaAnim {
struct Key {
    int a, b;
    Key() : a(0), b(0) {}
};
extern Key g_defaultKey;
struct State {
    Key first, second;
    int count;
    State() : count(0) {}
};
struct Base {
    Base(int);
    virtual ~Base();
    char pad[0x3c];
};
struct RedirectionTable : Base {
    volatile int a, b, c, d;
    State state;
    RedirectionTable(int);
};

// FUNCTION: 004b8f00
RedirectionTable::RedirectionTable(int id) : Base(id) {
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    state.first = g_defaultKey;
    state.second = g_defaultKey;
}
}
