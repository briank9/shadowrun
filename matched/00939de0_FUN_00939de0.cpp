// STATUS: MATCH
// FUNCTION: 00939de0
extern int g_idCounter;
inline void* operator new(unsigned int, void* p) { return p; }
struct Ent {
    virtual ~Ent() throw() {}
    char flag;
    int id;
    Ent* Init();
};
Ent* Ent::Init() {
    int c = g_idCounter;
    id = c;
    flag = 0;
    g_idCounter = c + 1;
    return new (this) Ent();
}
