// STATUS: MATCH
// DOES: [Camera] Changes between the view from the eyes and the view from outside.
// NAME: sr::CameraManager::ToggleView
struct Target {
    char pad[0x556];
    bool marked;
};
struct Handle {
    Target* Get();
};

struct Dispatcher {
    char pad[0xc];
    Handle handle;
    char pad2[0xd0 - 0xc - sizeof(Handle)];
    bool flag;
    void DispatchA(int value, float time);
    void DispatchB(int value, float time);
    void Dispatch_ByFlagWithOptionalSet(int value, bool mark);
};

// FUNCTION: 008f9450
void Dispatcher::Dispatch_ByFlagWithOptionalSet(int value, bool mark) {
    if (mark)
        handle.Get()->marked = true;
    if (flag)
        DispatchA(value, 0.0f);
    else
        DispatchB(value, 0.0f);
}
