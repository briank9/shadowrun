// STATUS: MATCH
// NAME: sr::WeaponAmmoChange::WeaponAmmoChange
// DOES: [Network] Creates an empty change "ammunition of a weapon" of the match state and gives it the next number.
// FUNCTION: 0093a250
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_93a250 {
    virtual ~Ent_93a250() throw() {}
    char flag;
    int id;
    Ent_93a250* Init();
};
Ent_93a250* Ent_93a250::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_93a250();
}
