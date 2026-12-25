// STATUS: MATCH
// NAME: sr::WorldResetChange::WorldResetChange
// DOES: [Network] Creates an empty change "world set back" of the match state and gives it the next number.
// FUNCTION: 00939f80
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_939f80 {
    virtual ~Ent_939f80() throw() {}
    char flag;
    int id;
    Ent_939f80* Init();
};
Ent_939f80* Ent_939f80::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_939f80();
}
