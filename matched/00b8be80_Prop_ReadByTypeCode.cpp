// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message function of a canvas: stores and returns the path of its file and its skin prefix, and puts the texts in again.
// NAME: XuiCanvas_OnMessage
struct Event {
    int pad, type, handled, reserved;
    int* data;
};
extern int __stdcall assign(int*, int);
extern void __stdcall reset(int);
struct Property {
    int handle;
    int first, second;
    int process(Event*);
};

// FUNCTION: 00b8be80
int Property::process(Event* e) {
    switch (e->type) {
    case 0x18:
        *e->data = first;
        e->handled = 1;
        break;
    case 0x19: {
        int result = assign(&first, *e->data);
        if (result < 0)
            return result;
        e->handled = 1;
        break;
    }
    case 0x1F:
        e->handled = 1;
        reset(handle);
        break;
    case 0x22:
        *e->data = second;
        e->handled = 1;
        break;
    case 0x23: {
        int result = assign(&second, *e->data);
        if (result < 0)
            return result;
        e->handled = 1;
        break;
    }
    }
    return 0;
}
