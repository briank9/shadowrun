// STATUS: MATCH
// DOES: [Input] Releases all links between buttons and actions.
// NAME: sr::ControllerProfile::ReleaseBindings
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
    virtual void Remove(int);
};
extern Listener* g_listener;
struct Item { virtual ~Item(); };
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);
namespace sr {
struct ControllerProfile {
    char pad[16];
    Item** items;
    int count;
    char pad2[0x20];
    int id;
    void vf0E();
};

// FUNCTION: 0076b110
void ControllerProfile::vf0E()
{
    if (g_listener)
        g_listener->Remove(id);
    int n = count;
    for (int i = 0; i < n; ++i)
        delete items[i];
    if (count) {
        Mem_FreeOrRelease(items, g_heap);
        items = 0;
        count = 0;
    }
}
}
