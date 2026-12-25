// STATUS: MATCH
// DOES: [Menus] Advanced controller settings: shows the help text when one of its two controls has the focus, else leaves the message to the base class.
extern int __stdcall IsActive(void*);
struct CSettings_Control_Xbox_Advanced {
    char reserved[0x5c];
    void* first;
    void* second;
    void Handle(void*);
    void Dispatch(void*, void*, int&);
    int vf0A(void*, void*, int&);
};

// FUNCTION: 004511e0
int CSettings_Control_Xbox_Advanced::vf0A(void* source, void* data, int& handled) {
    if (IsActive(first) || IsActive(second)) {
        Handle(source);
        handled = 1;
    }
    if (!handled)
        Dispatch(source, data, handled);
    return 0;
}
