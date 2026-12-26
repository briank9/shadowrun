// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Shows the drawn frame on the screen; when the device was lost, tries to set it up again.
// NAME: XuiRenderContext_Present
struct Device {
    struct VTable {
        void* pad[17];
        int (__stdcall *present)(Device*, void*, void*, void*, void*);
    }* vtable;
    int canRecover();
    void recover();
};
extern int g_recover;
struct Graphics {
    Device* device;
    char pad0[0xc0];
    int active;
    char pad1[0x10];
    int disabled;
    int present(void*, void*, void*);
};

// FUNCTION: 00ba39ab
int Graphics::present(void* window, void* source, void* destination) {
    if (active) return 0x8000ffff;
    if (!disabled) {
        int result = device->vtable->present(device, source, destination, window, 0);
        if (result == 0x88760868 && g_recover) {
            Device* current = device;
            if (current->canRecover())
                current->recover();
        }
        return result;
    }
    return 0;
}
