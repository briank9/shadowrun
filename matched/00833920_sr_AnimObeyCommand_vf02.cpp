// STATUS: MATCH
// DOES: [AI] Saves the order "play an animation" for a character.
// NAME: sr::AnimObeyCommand::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
namespace sr {
struct Command {
    char pad[16];
    void vf02(Stream&, Info*);
};
struct AnimObeyCommand : Command {
    unsigned id[2];
    bool a, b;
    int value;
    void vf02(Stream&, Info*);
};

// FUNCTION: 00833920
void AnimObeyCommand::vf02(Stream& stream, Info* info) {
    Command::vf02(stream, info);
    if (info->version <= 0) {
        stream.transfer(id, 8);
        stream.transfer(&a, 1);
        stream.transfer(&b, 1);
        stream.transfer(&value, 4);
    }
}
}
