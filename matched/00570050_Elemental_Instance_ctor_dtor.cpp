// STATUS: MATCH
// NAME: Elemental::Instance::~Instance
// DOES: [Rendering] Destroys a scene object that shows another one, and gives up the reference to it.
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
