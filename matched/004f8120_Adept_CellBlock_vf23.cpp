// STATUS: MATCH
// DOES: [Map] Puts an object into a map cell; objects without a place go to the list of the world.
// NAME: Adept::Cell::AddObject
struct World;
struct Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void Attach(int);
    char pad[0x24];
    unsigned other : 19;
    unsigned direct : 1;
    char pad2[0x30];
    World* world;
    struct Key { int Get(); };
    Key key;
    char pad3[0x17];
    int state;
};
struct Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void Notify(Obj*);
};
extern Listener* g_listener;
struct List { void Add(Obj*); };
struct World {
    char pad[0xa8];
    List list;
};
extern World* g_world;
namespace Adept {
struct CellBlock {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void Dispatch(int);
    void vf23(Obj*);
};

// FUNCTION: 004f8120
void CellBlock::vf23(Obj* obj)
{
    bool direct = obj->direct != 0;
    World* world = g_world;
    if (direct) {
        obj->world = world;
        world->list.Add(obj);
        obj->Attach(0);
        if (obj->state != 1)
            g_listener->Notify(obj);
    } else {
        int key = obj->key.Get();
        obj->world = world;
        Dispatch(key);
    }
}
}
