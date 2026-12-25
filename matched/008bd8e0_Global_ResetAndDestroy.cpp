// STATUS: MATCH
// DOES: [Core] Clears the global pointer to the only object of its kind and gives up its two references.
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
