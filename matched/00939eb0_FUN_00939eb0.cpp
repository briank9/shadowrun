// STATUS: MATCH
// NAME: sr::BipedSlaveChange::BipedSlaveChange_00939eb0
// DOES: [Network] Creates an empty change "tech and magic of a character" of the match state and gives it the next number.
// FUNCTION: 00939eb0
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_939eb0 {
    virtual ~Ent_939eb0() throw() {}
    char flag;
    int id;
    Ent_939eb0* Init();
};
Ent_939eb0* Ent_939eb0::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_939eb0();
}
