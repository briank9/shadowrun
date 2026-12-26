// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] A mouse button goes down on a slider: gives it the focus, takes the mouse capture and moves the value to the mouse.
// NAME: XuiSlider_OnMouseDown
struct Data { int mode; };
struct Event { int reserved[2], handled, other; Data* data; };
extern int __stdcall Query(void*);
extern int* __stdcall Lookup(unsigned);
extern int __stdcall Find(void*);
extern void __stdcall Register(void*);
extern void __stdcall Refresh(void*);
struct Object {
    void* handle;
    char reserved[0x48];
    int active;
    void Apply(Data*);
    int InvertViewIfMode(Event*);
};

// FUNCTION: 00ba230d
int Object::InvertViewIfMode(Event* event) {
    event->handled = 1;
    if (Query(handle) && !*Lookup(255)) {
        if (!Find(handle))
            Register(handle);
        Data* data = event->data;
        if (data->mode == 1) {
            Refresh(handle);
            active = 1;
            Apply(data);
        }
    }
    return 0;
}
