// STATUS: MATCH
namespace Elemental {
struct Base {
    virtual ~Base();
    char pad[0x14c];
};
struct Member { ~Member(); };
struct Instance : Base {
    Member detail;
    virtual ~Instance();
};

// FUNCTION: 00570050
Instance::~Instance() {}
}
