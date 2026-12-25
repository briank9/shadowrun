// STATUS: MATCH
// DOES: [Menus] Keyboard and mouse settings, answer of a question box: moves the state at offset 0x1f0 on, 3 to 4 or 6 to 5 for yes, 3 to 5 for no.
struct Event { int type; };
struct Base { int vf0C(Event *, int *); };
struct ControlPC : Base {
    char pad[0x1f0];
    int state;
    int vf0C(Event *, int *);
};

// FUNCTION: 0045fc30
int ControlPC::vf0C(Event *event, int *handled) {
    if (event->type == 1) {
        switch (state) {
        case 3: state = 4; break;
        case 6: state = 5; break;
        }
        *handled = 1;
    } else if (state == 3) {
        state = 5;
    }
    if (!*handled) return Base::vf0C(event, handled);
    return 0;
}
