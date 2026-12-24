// STATUS: MATCH
// DOES: [Menus] Creates the list of dedicated servers with its starting values.
// NAME: CXUIDedicatedServerList::CXUIDedicatedServerList
struct Base {
    virtual void dispatch();
    int field04;
    Base() : field04(0) {}
};
template<class T> struct Array {
    int count, capacity;
    T* volatile data;
    int growth;
    Array() : count(0), capacity(0), data(0), growth(0) {}
    ~Array();
};
struct Server;
struct Value {
    int field;
    Value() : field(0) {}
    ~Value();
};
struct Tree { Tree(); };

struct CXUIDedicatedServerList : Base {
    Array<Server> first;
    Array<int> second;
    char pad28[12];
    Value value;
    char pad38[16];
    Tree tree;
    void dispatch();
    CXUIDedicatedServerList();
};

// FUNCTION: 00422cd0
CXUIDedicatedServerList::CXUIDedicatedServerList()
{
}
