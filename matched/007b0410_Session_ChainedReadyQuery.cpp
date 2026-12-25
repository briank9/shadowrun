// STATUS: MATCH twin of 007b0380
// DOES: [Weapons] Returns the rounds in reserve of the weapon in the slot in use, or 0 when there is no weapon or it has no kind.
struct Object {
    int Ready();
    int Query();
};
struct Link { Object* Resolve(); };
struct Chain {
    Link* Get();
    Object* Current() { return Get() ? Get()->Resolve() : 0; }
    bool Ready() { Object* curr = Current(); return curr && curr->Ready(); }
    int CheckReadyThenQuery();
};

// FUNCTION: 007b0410
int Chain::CheckReadyThenQuery() {
    int result = 0;
    if (Get()) {
        Object* obj = Get()->Resolve();
        result = Ready() ? obj->Query() : 0;
    }
    return result;
}
