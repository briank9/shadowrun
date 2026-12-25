// STATUS: MATCH twin of 0093a430
// NAME: sr::EntityAlignmentChange::EntityAlignmentChange_00939880
// DOES: [Network] Creates an empty change "team of an object" of the match state and gives it the next number.
// FUNCTION: 00939880
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_939880 {
    virtual ~Ent_939880() throw() {}
    char flag;
    int id;
    Ent_939880* Init();
};
Ent_939880* Ent_939880::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_939880();
}
