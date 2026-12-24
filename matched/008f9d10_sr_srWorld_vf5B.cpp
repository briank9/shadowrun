// STATUS: MATCH
// DOES: [Objects] Runs one step for every object in the list of moving objects.
// NAME: sr::srWorld::StepMovingObjects
namespace sr {
struct Item {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3)
#undef SLOT16
#undef SLOT4

    virtual void Apply();
};
struct List;
struct __declspec(align(8)) Iterator {
    List* list;
    unsigned offset;
    void Init();
    Item* Current();
    void Next();
};
struct List { unsigned count; };
struct Registry {
    char reserved[0x9c];
    List items;
};
extern Registry* registry;
struct srWorld {
    void vf5B();
};

// FUNCTION: 008f9d10
void srWorld::vf5B() {
    Iterator it = { &registry->items, 0 };
    it.Init();
    while (Item* item = it.Current()) {
        it.Next();
        item->Apply();
    }
}
}
