// STATUS: MATCH
// FLAGS: /Od /Gy /EHsc /arch:SSE2
// DOES: [Animation] Sets where a transition starts: from a state or from another transition that still runs.
// NAME: Anim::AnimTransition::SetSource
struct Object { bool isType(int); };
struct First : Object {};
struct Second : Object {};
extern int g_type;
struct Handler {
    char pad[0xa5];
    bool empty;
    void setup(int);
    void apply(First*);
    void apply(Second*);
    void dispatch(Object*, int);
};

// FUNCTION: 004a6d00
void Handler::dispatch(Object* obj, int mode) {
    setup(mode);
    if (obj) {
        if (obj->isType(g_type)) {
            First* first = static_cast<First*>(obj);
            apply(first);
        } else {
            Second* second = static_cast<Second*>(obj);
            apply(second);
        }
        empty = false;
    } else {
        empty = true;
    }
}
