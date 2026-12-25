// STATUS: MATCH twin of 0093a430
// NAME: sr::BipedProjectileChange::BipedProjectileChange
// DOES: [Network] Creates an empty change "projectiles of a character" of the match state and gives it the next number.
// FUNCTION: 00939d10
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_939d10 {
    virtual ~Ent_939d10() throw() {}
    char flag;
    int id;
    Ent_939d10* Init();
};
Ent_939d10* Ent_939d10::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_939d10();
}
