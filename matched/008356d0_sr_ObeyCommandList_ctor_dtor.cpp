// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates an empty list of orders for a character.
// NAME: sr::ObeyCommandList::ObeyCommandList
#define _SECURE_SCL 0
#include <vector>
struct Ref {
    char* ptr;
    Ref() : ptr(0) {}
    ~Ref();
};
struct Command;
namespace sr {
struct Base {
    int pad[2];
    virtual ~Base();
    Base(int);
};
struct ObeyCommandList : Base {
    Ref name, description;
    bool active;
    std::vector<Command*> commands;
    virtual ~ObeyCommandList();
    ObeyCommandList(int);
};

// FUNCTION: 008356d0
ObeyCommandList::ObeyCommandList(int key) : Base(key) {
    active = false;
}
}
