// STATUS: MATCH
// DOES: [Animation] Sets up the engine that switches between animation states with its start values.
// NAME: Anim::AnimStateEngine::AnimStateEngine
struct Base {
    virtual ~Base();
    Base(int);
    char pad[0x10];
    int id;
    bool active;
    char pad2[0x2C - 0x19];
};
struct Array {
    void* items;
    int count;
    Array() : items(0), count(0) {}
};
struct AnimStateEngine : Base {
    Array arrays[4];
    int f4C;
    bool f50, f51, f52;
    int f54, f58, f5C, f60, f64;
    bool f68, f69, f6A, f6B;
    int f6C;
    AnimStateEngine(int);
};

// FUNCTION: 004b0bb0
AnimStateEngine::AnimStateEngine(int arg)
    : Base(arg), f4C(0), f50(false), f51(false), f52(false),
      f60(0), f64(0), f68(false), f69(false), f6A(false) {
    f58 = -1;
    f5C = 0;
    active = false;
    f6C = -1;
    f6B = true;
    f54 = -1;
    id = -1;
}
