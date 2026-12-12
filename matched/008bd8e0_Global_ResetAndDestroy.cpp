// STATUS: MATCH
struct Ref {
    void* value;
    ~Ref();
};
struct Globals {
    Ref first, second;
    ~Globals();
};
extern Globals* instance;

// FUNCTION: 008bd8e0
Globals::~Globals() {
    instance = 0;
}
