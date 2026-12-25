// STATUS: MATCH
// DOES: [Menus] Advanced video settings: shows the help text when one of the four controls gets the focus, else leaves the message to the base class.
struct CSRLogo {
    void Obj_SetIndexedName(void* handle);
    int vf04(void* handle, void* notify, int* handled);
};

struct CSettings_Video_Advanced : CSRLogo {
    char pad[0x54];
    void* controls[4];
    int vf04(void* handle, void* notify, int* handled);
};

// FUNCTION: 00434450
int CSettings_Video_Advanced::vf04(void* handle, void* notify, int* handled) {
    if (handle == controls[0] || handle == controls[1] ||
        handle == controls[2] || handle == controls[3]) {
        Obj_SetIndexedName(handle);
        *handled = 1;
    }
    if (!*handled)
        CSRLogo::vf04(handle, notify, handled);
    return 0;
}
