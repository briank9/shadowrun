// STATUS: MATCH
// DOES: [Magic] Tells all listeners of a magic that something happened to it.
// NAME: sr::Magic::NotifyListeners
struct Owner;
struct Listener {
    void Forward(Owner* src, int arg);
};
struct Range {
    void* container;
    Listener** first;
    Listener** last;
};
struct List {
    void InitRange(Range& range);
};

struct Owner {
    char pad[0xc0];
    List listeners;
    void Wrap_0087e4d0(int arg);
};

// FUNCTION: 0087e730
void Owner::Wrap_0087e4d0(int arg) {
    Range range;
    listeners.InitRange(range);
    Listener** it = range.first;
    Listener** end = range.last;
    while (it != end) {
        Listener** entry = it++;
        (*entry)->Forward(this, arg);
    }
}
