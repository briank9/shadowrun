// STATUS: MATCH twin of 0041f5a0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Called by the menu system to create a menu button that leads to another screen.
// NAME: CSRNavButton::CreateInstance
#include <new>

extern void* __stdcall Allocate(unsigned, void*);
extern void* g_heap;
struct Base {
    void* handle;
    unsigned state;
    Base() : handle(0), state(0) {}
};
struct CSRButton : Base {
    virtual void Refresh();
};

// FUNCTION: 0041f610
int __stdcall CreateButton(void* handle, CSRButton** out) {
    *out = 0;
    void* data = Allocate(sizeof(CSRButton), g_heap);
    if (!data)
        throw std::bad_alloc();
    CSRButton* button = new (data) CSRButton;
    button->handle = handle;
    *out = button;
    return 0;
}
