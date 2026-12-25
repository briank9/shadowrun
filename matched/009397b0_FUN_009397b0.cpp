// STATUS: MATCH twin of 0093a430
// NAME: sr::EntityRemovedChange::EntityRemovedChange
// DOES: [Network] Creates an empty change "object removed" of the match state and gives it the next number.
// FUNCTION: 009397b0
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_9397b0 {
    virtual ~Ent_9397b0() throw() {}
    char flag;
    int id;
    Ent_9397b0* Init();
};
Ent_9397b0* Ent_9397b0::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_9397b0();
}
