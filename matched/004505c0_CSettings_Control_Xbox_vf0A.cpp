// STATUS: MATCH
// DOES: [Menus] Controller settings: shows the help text when one of its controls has the focus, else leaves the message to the base class.
extern int __stdcall Active(int);
struct ControlXbox {
    char pad[0x54];
    int controls[6];
    void Apply(int);
    void Forward(int, int, int *);
    int vf0A(int, int, int *);
};

// FUNCTION: 004505c0
int ControlXbox::vf0A(int key, int data, int *handled) {
    if (Active(controls[5]) || Active(controls[0])
        || Active(controls[1]) || Active(controls[2])) {
        Apply(key);
        *handled = 1;
    }
    if (!*handled) Forward(key, data, handled);
    return 0;
}
