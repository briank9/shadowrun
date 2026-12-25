// STATUS: MATCH
// NAME: sr::MinionSealChange::MinionSealChange_0093a430
// DOES: [Network] Creates an empty change "seal of a minion" of the match state and gives it the next number.
// FUNCTION: 0093a430
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_93a430 {
    virtual ~Ent_93a430() throw() {}
    char flag;
    int id;
    Ent_93a430* Init();
};
Ent_93a430* Ent_93a430::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_93a430();
}
