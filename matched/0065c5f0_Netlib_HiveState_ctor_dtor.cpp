// STATUS: MATCH
// NAME: Netlib::DyconetHiveState::~DyconetHiveState
// DOES: [Network] Destroys the state of a store of shared data with its two lists.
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
