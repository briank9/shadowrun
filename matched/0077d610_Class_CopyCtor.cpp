// STATUS: MATCH
// DOES: [Player] Creates the note of a player about another character: whether and when it was seen.
// NAME: SeenCharacter_Construct
struct ViewDirection5f8db0 {
    char data[0x90];
    ViewDirection5f8db0();
};

struct Class {
    bool flag0, flag1, flag2;
    unsigned int id;
    double time;
    char pad[0x10];
    ViewDirection5f8db0 transform;
    double lastTime;

    Class(const Class* source);
};

// FUNCTION: 0077d610
Class::Class(const Class* source) : id(0) {
    time = 0.0;
    lastTime = 0.0;
    flag0 = flag1 = flag2 = false;
    if (source)
        id = source->id;
    else
        id = 0;
}
