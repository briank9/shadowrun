// STATUS: MATCH
// DOES: [Network] Fills in which match the party goes to.
// NAME: PCNetwork::PartyDestination::Set
struct A { char data[10]; };
struct B { char data[18]; };
struct State {
    char data[0x108];
    void Copy_StateFromSource(const State&);
};
struct Obj {
    int pad;
    bool pending;
    char pad2[0x3f];
    A first;
    B second;
    State state;
    bool valid;
    int id;
    char flag;
    void InitFromSnapshot(int, char, const Obj&, const State&);
};

// FUNCTION: 0068f8a0
void Obj::InitFromSnapshot(int value, char mode, const Obj& src, const State& source)
{
    id = value;
    flag = mode;
    valid = true;
    pending = false;
    first = src.first;
    second = src.second;
    state.Copy_StateFromSource(source);
}
