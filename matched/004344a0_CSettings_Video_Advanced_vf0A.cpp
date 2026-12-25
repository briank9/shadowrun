// STATUS: MATCH
// DOES: [Menus] Advanced video settings: shows the help text when one of the four controls has the focus, else leaves the message to the base class.
extern int __stdcall Active(int);
struct Settings {
    char pad[0x54];
    int controls[4];
    void Apply(int);
    void Forward(int, int, int *);
    int vf0A(int, int, int *);
};

// FUNCTION: 004344a0
int Settings::vf0A(int key, int data, int *handled) {
    if (Active(controls[0]) || Active(controls[1])
        || Active(controls[2]) || Active(controls[3])) {
        Apply(key);
        *handled = 1;
    }
    if (!*handled) Forward(key, data, handled);
    return 0;
}
