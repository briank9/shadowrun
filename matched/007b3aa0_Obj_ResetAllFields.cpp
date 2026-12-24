// STATUS: MATCH
// DOES: [Combat] Clears the damage history of a character with its times and attackers.
// NAME: DamageHistory_Reset
struct List { char pad[12]; void Reset(); };
struct Handle {
    unsigned a, b;
};
struct Object {
    char pad[0xe7c];
    List list;
    float time;
    char pad2[0xed8 - 0xe8c];
    Handle first;
    char pad3[0xf28 - 0xee0];
    Handle second;
    double elapsed;
    int reserved;
    unsigned short index;
    char pad4[0xf88 - 0xf3e];
    Handle third;
    void ResetAllFields();
};

// FUNCTION: 007b3aa0
void Object::ResetAllFields() {
    list.Reset();
    time = 0.0f;
    second.a = 0;
    second.b = 0x80000000;
    first.a = 0;
    first.b = 0x80000000;
    third.a = 0;
    third.b = 0x80000000;
    index = 0xffff;
    elapsed = 0.0;
}
