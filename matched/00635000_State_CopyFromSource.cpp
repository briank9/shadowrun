// STATUS: MATCH
// DOES: [Network] Prepares the move of a LIVE session to this machine.
// NAME: GameSession::BeginMigrateToSelf
struct Data { unsigned char bytes[36]; };
struct Source {
    char pad[0x44];
    unsigned char first, second;
    Data data;
};
struct Manager { Source* Get(); };
extern Manager g_manager;
struct State {
    char pad[0xcc];
    bool active, ready;
    char pad2[0xd2];
    char name[64];
    unsigned char first, second;
    Data data;
    char pad3[0x25e];
    int value;
    void CopyFromSource(int);
};

// FUNCTION: 00635000
void State::CopyFromSource(int v) {
    value = v;
    active = true;
    ready = true;
    Source* src = g_manager.Get();
    name[0] = 0;
    first = src->first;
    second = src->second;
    data = src->data;
}
