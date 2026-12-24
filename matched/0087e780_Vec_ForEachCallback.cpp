// STATUS: MATCH twin of 0087e730
// DOES: [Magic] Calls one function of all listeners of a magic, for its network updates.
// NAME: sr::Magic::NotifyListenersUse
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
    void Vec_ForEachCallback(int arg);
};

// FUNCTION: 0087e780
void Owner::Vec_ForEachCallback(int arg) {
    Range range;
    listeners.InitRange(range);
    Listener** it = range.first;
    Listener** end = range.last;
    while (it != end) {
        Listener** entry = it++;
        (*entry)->Forward(this, arg);
    }
}
