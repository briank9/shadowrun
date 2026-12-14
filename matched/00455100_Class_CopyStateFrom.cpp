// STATUS: 45.9% 18-byte record copy differs in SSE moves and source address scheduling
struct Data10 { unsigned short words[5]; };
#pragma pack(push, 2)
struct Data18 { double a; Data10 rest; };
#pragma pack(pop)
struct State {
    char pad[0x44];
    Data10 first;
    Data18 second;
};
struct Owner {
    char pad[0xb0];
    bool active;
    char pad2[0x3f];
    Data10 first;
    Data18 second;
    char pad3[0x1fd - 0x10c];
    bool dirty;
    void CopyStateFrom(const State&);
};

// FUNCTION: 00455100
void Owner::CopyStateFrom(const State& state) {
    active = false;
    first = state.first;
    second.a = state.second.a;
    second.rest = state.second.rest;
    dirty = true;
}
