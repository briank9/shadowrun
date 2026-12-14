// STATUS: MATCH
namespace sr {
struct Base {
    Base(int);
    virtual ~Base();
    char pad[0xd4];
};
struct List {
    int pad;
    void* head;
    unsigned size;
    void* create();
    List() : head(create()), size(0) {}
};
struct Resurrection : Base {
    List list;
    bool active;
    int id;
    Resurrection(int);
    virtual ~Resurrection();
};

// FUNCTION: 00866fc0
Resurrection::Resurrection(int a) : Base(a), id(-1) { active = false; }
}
