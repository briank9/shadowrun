// STATUS: MATCH
// DOES: [Economy] Creates the mission script action for the buy screen with its standard values.
// NAME: sr::Action_BuyMenu::Action_BuyMenu
// Placement-constructs a derived object over this: out-of-line base ctor (arg), two middle stores before the vptr, f60 = 0; returns this.
inline void* operator new(unsigned int, void* p) { return p; }

struct Base124 {
    virtual ~Base124();
    char pad_4[0x54];
    Base124(int x);
};
struct __declspec(novtable) Mid124 : Base124 {
    int f58;
    int f5c;
    Mid124(int x) : Base124(x) { f58 = 1; f5c = 1; }
};
struct Leaf124 : Mid124 {
    int f60;
    Leaf124(int x) : Mid124(x) { f60 = 0; }
    virtual ~Leaf124();
    Leaf124* Init(int x);
};

// FUNCTION: 00824140
Leaf124* Leaf124::Init(int x) {
    return new (this) Leaf124(x);
}
