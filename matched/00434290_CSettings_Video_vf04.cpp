// STATUS: MATCH
// DOES: [Menus] Video settings: shows the help text of the item when the control at offset 0x5c has the focus, else leaves the message to the base class.
int __stdcall IsActive(void* handle);

struct CSettings {
    void Dispatch(int message, void* data, int* handled);
    void Handle(int message);
};

struct CSettings_Video : CSettings {
    char pad[0x5c];
    void* handle;
    int vf04(int message, void* data, int* handled);
};

// FUNCTION: 00434290
int CSettings_Video::vf04(int message, void* data, int* handled) {
    if (IsActive(handle)) {
        Handle(message);
        *handled = 1;
    }
    if (!*handled)
        Dispatch(message, data, handled);
    return 0;
}
