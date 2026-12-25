// STATUS: MATCH
// NAME: sr::State_Panic::~State_Panic
// DOES: [AI] Destroys the AI state for panic with its timer.
// FUNCTION: 0x008209d0
// FLAGS: /O2 /Gy /EHsc
struct Base820 {
    virtual ~Base820();
    char pad[0xbc];
};
struct Member820 {
    ~Member820();
};
struct Derived820 : Base820 {
    Member820 m;
    virtual ~Derived820();
};
Derived820::~Derived820() {}
