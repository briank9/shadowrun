// STATUS: MATCH
// DOES: [Menus] Controller settings: shows the help text when one of its controls gets the focus, else leaves the message to the base class.
struct CSRLogo {
    void Obj_SetIndexedName(void* handle);
    int vf04(void* handle, void* notify, int* handled);
};

struct CSettings_Control_Xbox : CSRLogo {
    char pad[0x54];
    void* controls[6];
    int vf04(void* handle, void* notify, int* handled);
};

// FUNCTION: 00450640
int CSettings_Control_Xbox::vf04(void* handle, void* notify, int* handled) {
    if (handle == controls[5] || handle == controls[0] ||
        handle == controls[1] || handle == controls[2]) {
        Obj_SetIndexedName(handle);
        *handled = 1;
    }
    if (!*handled)
        CSRLogo::vf04(handle, notify, handled);
    return 0;
}
