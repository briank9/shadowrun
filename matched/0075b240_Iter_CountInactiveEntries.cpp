// STATUS: MATCH
// DOES: [Bots] Counts the bots of a team.
// NAME: Team_CountBots
struct Item {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual bool active();
};
struct Container { int data[7]; int entries; };
struct __declspec(align(8)) Iterator {
    int* source;
    unsigned index;
    Iterator(int* p) : source(p), index(0) { init(); }
    void init();
    Item* get();
    void advance();
};

// FUNCTION: 0075b240
int __stdcall Iter_CountInactiveEntries(Container* container) {
    int count = 0;
    Iterator it(&container->entries);
    while (Item* item = it.get()) {
        it.advance();
        if (!item->active())
            ++count;
    }
    return count;
}
