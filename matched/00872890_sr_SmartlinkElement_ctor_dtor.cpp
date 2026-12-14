// STATUS: MATCH
struct Base {
    char pad[0x154];
    virtual ~Base();
};
struct Member { void* ptr; ~Member(); };
namespace sr {
struct SmartlinkElement : Base {
    Member first, second;
    virtual ~SmartlinkElement();
};

// FUNCTION: 00872890
SmartlinkElement::~SmartlinkElement() {}
}
