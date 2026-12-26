// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Message 0x7D6 of a multi-line edit field: lets the parent class and the text cursor handle it with the state of the focus.
// NAME: XuiMultilineEdit_OnUpdateVisual
struct Data { int active, value, first, second; };
struct Event { int pad[2]; int handled; int pad2; Data* data; };
extern void __stdcall parent(unsigned, unsigned*);
extern void __stdcall invoke(unsigned, Event*);
extern int __stdcall query(unsigned);
struct Record {
    unsigned handle;
    char pad[0x28];
    unsigned target;
    int initialize(Event*);
};

// FUNCTION: 00b9b3be
int Record::initialize(Event* event) {
    unsigned owner;
    parent(handle, &owner);
    invoke(owner, event);
    Data* data = event->data;
    data->first = 0;
    data->second = 0;
    if (!data->active) {
        data->value = query(handle);
        data->active = 1;
    }
    invoke(target, event);
    event->handled = 1;
    return 0;
}
