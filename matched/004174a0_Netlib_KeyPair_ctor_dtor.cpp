// STATUS: 17.8% (from twin 00422cd0)
struct Base {
    virtual void dispatch();
    int field04;
    Base() : field04(0) {}
};
template<class T> struct Array {
    char npad1[4]; int count, capacity;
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

// FUNCTION: 004174a0
CXUIDedicatedServerList::CXUIDedicatedServerList()
{
}
