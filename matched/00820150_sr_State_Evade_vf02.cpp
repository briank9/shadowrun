// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "get out of danger".
// NAME: sr::State_Evade::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
struct State {
    char pad[0x40];
    void vf02(Stream&, Info*);
};
struct Data { unsigned parts[2]; };
extern void serialize(Stream&, Data*);
namespace sr {
struct State_Evade : State {
    float direction[4];
    bool active;
    char pad2[0x27];
    Data data;
    bool done;
    void vf02(Stream&, Info*);
};

// FUNCTION: 00820150
void State_Evade::vf02(Stream& stream, Info* info) {
    State::vf02(stream, info);
    if (info->version <= 0) {
        stream.transfer(direction, 16);
        stream.transfer(&active, 1);
        serialize(stream, &data);
        stream.transfer(&done, 1);
    }
}
}
