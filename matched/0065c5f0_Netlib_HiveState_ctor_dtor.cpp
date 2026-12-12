// STATUS: MATCH
namespace Netlib {
struct HiveState {
    virtual void Update();
    unsigned state;
    ~HiveState() {}
};
struct List {
    char reserved[0xc8];
    ~List();
};
struct Nodes { ~Nodes(); };
struct DyconetHiveState : HiveState {
    List items;
    Nodes nodes;
    ~DyconetHiveState();
};

// FUNCTION: 0065c5f0
DyconetHiveState::~DyconetHiveState() {
}
}
