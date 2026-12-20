// STATUS: MATCH twin of 0093a430
// FUNCTION: 00939950
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent_939950 {
    virtual ~Ent_939950() throw() {}
    char flag;
    int id;
    Ent_939950* Init();
};
Ent_939950* Ent_939950::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent_939950();
}
