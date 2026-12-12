// STATUS: MATCH
namespace Elemental {
struct Base {
    virtual ~Base();
    char reserved[0x14c];
};
struct List { void Clear(); ~List(); };
struct Group : Base {
    List members;
    virtual ~Group();
};

// FUNCTION: 00570570
Group::~Group() {
    members.Clear();
}
}
