// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Creates the object manager with empty lists of players, objects and waiting changes.
// NAME: sr::ObjectManager::ObjectManager
#define _SECURE_SCL 0
#include <vector>

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

namespace sr {
template<class T> struct List {
    struct Node { Node *next, *prev; T item; };
    Node* BuyNode();
    int allocator;
    Node* head;
    int size;
    List() : head(BuyNode()), size(0) {}
    ~List();
};

struct Entry {
    List<void*> list;
    int index;
    Entry() : index(-1) {}
    ~Entry();
};
struct Object;
struct Pending;
struct LockedList {
    List<Pending*> list;
    int cs[6];
    LockedList() { InitializeCriticalSection(cs); }
    ~LockedList();
};

struct ObjectManagerBase {
    virtual ~ObjectManagerBase();
    char pad_4[0x134];
    ObjectManagerBase(bool);
};
struct ObjectManager : ObjectManagerBase {
    Entry e138;
    Entry e148;
    int field_158;
    std::vector<Entry*> vec;
    int index;
    bool flag;
    double field_178;
    List<Object*> objects;
    Entry e18c;
    void* p19c;
    LockedList pending;
    ObjectManager(bool);
    virtual ~ObjectManager();
};

// FUNCTION: 007248b0
ObjectManager::ObjectManager(bool enabled) : ObjectManagerBase(enabled), field_158(0) {
    flag = false;
    field_178 = 0.0;
    index = -1;
    p19c = 0;
}
}
