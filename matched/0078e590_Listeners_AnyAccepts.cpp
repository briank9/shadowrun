// STATUS: MATCH
// DOES: [HUD] Offers a pressed number key to all panels and tells whether one of them used it.
// NAME: sr::HUDWindow::OnNumberKey
struct Listener {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual bool accepts(void*);
};
struct __declspec(align(8)) Iterator {
    void* list;
    int index;
    Iterator(void* p) : list(p), index(0) { init(); }
    void init();
    Listener* current();
    void advance();
};
struct Listeners {
    char pad[0x14];
    bool active;
    char pad15[0x5c - 0x15];
    int entries;
    bool anyAccepts(void*);
};

// FUNCTION: 0078e590
bool Listeners::anyAccepts(void* event)
{
    bool result = false;
    if (active) {
        Iterator it(&entries);
        while (Listener* listener = it.current()) {
            it.advance();
            if (result || listener->accepts(event))
                result = true;
        }
    }
    return result;
}
