// STATUS: MATCH
// NAME: Elemental::Group::Group
// DOES: [Rendering] Creates an empty group of scene objects.
namespace Elemental {
struct Base {
    Base(unsigned);
    virtual ~Base();
    char reserved[0x14c];
};
struct List {
    unsigned reserved;
    void* head;
    int count;
    List* next;
    void* Allocate();
    List() : head(Allocate()), count(0), next(reinterpret_cast<List*>(-1)) {}
};
struct Group : Base {
    List members;
    Group(unsigned);
    virtual ~Group();
};

// FUNCTION: 00570a60
Group::Group(unsigned arg) : Base(arg) {}
}
