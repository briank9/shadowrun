// STATUS: MATCH
// DOES: [Menus] Passes each menu message for a menu field with a value to step through on to the function that handles it.
// NAME: CXUIBaseSpinner::HandleMessage
struct Event {
    int pad, type, handled, reserved;
    void* data;
};
struct Spinner {
    int onFirst(void*, int*);
    int onSecond(void*, int*);
    int onThird(Event*);
    int onDefault(void*, int*);
    int vf01(Event*);
};

// FUNCTION: 00412860
int Spinner::vf01(Event* event) {
    if (event->type == 0x13) {
        void* data = event->data;
        return onFirst(data, &event->handled);
    }
    if (event->type == 0x7D8) {
        void* data = event->data;
        return onSecond(data, &event->handled);
    }
    if (event->type == 0x802)
        return onThird(event);
    if (!event->type) {
        void* data = event->data;
        return onDefault(data, &event->handled);
    }
    return 0;
}
