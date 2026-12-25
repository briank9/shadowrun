// STATUS: MATCH twin of 0093a430
// NAME: sr::BipedWeaponChange::BipedWeaponChange_00939c40
// DOES: [Network] Creates an empty change "weapon of a character" of the match state and gives it the next number.
// FUNCTION: 00939c40
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_939c40 {
    virtual ~Ent_939c40() throw() {}
    char flag;
    int id;
    Ent_939c40* Init();
};
Ent_939c40* Ent_939c40::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_939c40();
}
