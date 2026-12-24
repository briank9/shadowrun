// STATUS: MATCH
// DOES: [Animation] Lets a character play its throw when the network says so and it does not throw already.
// NAME: sr::Biped::SyncThrow
struct State {
    int First();
    int Second();
};
struct Anim {
    bool UseSecond();
    void Flush();
    void CheckAndFlushState(State*, State*, bool);
};

// FUNCTION: 00942760
void Anim::CheckAndFlushState(State* a, State* b, bool flush)
{
    if (!UseSecond()) {
        if (a) {
            int x = a->First();
            int y = a->Second();
            if (x == 7 || y == 7)
                return;
        }
    } else {
        if (b) {
            int x = b->First();
            int y = b->Second();
            if (x == 7 || y == 7)
                return;
        }
    }
    if (flush)
        Flush();
}
