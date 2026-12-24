// STATUS: MATCH
// DOES: [AI] Tells whether the character of an AI has a certain magic or tech in one of its places.
// NAME: sr::srAIEntity::HasAbility
struct Slot {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16();
    virtual int getId();
};
struct Slots {
    char pad[0x364];
    Slot* first[9];
    char gap[0x41c - 0x388];
    Slot* second[10];
    bool findMatchingId(const int& id);
};

// FUNCTION: 00952b20
bool Slots::findMatchingId(const int& id)
{
    for (int i = 0; i != 9; ++i) {
        if (first[i] && first[i]->getId() == id)
            return true;
    }
    for (int i = 10; i != 20; ++i) {
        if (second[i - 10] && second[i - 10]->getId() == id)
            return true;
    }
    return false;
}
