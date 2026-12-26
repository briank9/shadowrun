// STATUS: MATCH
// DOES: [UI] Prepares the lock of the menu library (01988bb8) and returns the object.
extern "C" __declspec(dllimport) void __stdcall Unl4181Import(void* p);
extern char g_unl4181_obj[];
struct Unl4181Eng {
    void RenderAudio();
    Unl4181Eng* Wrap();
};

// FUNCTION: 00ba3228
Unl4181Eng* Unl4181Eng::Wrap() {
    Unl4181Import(g_unl4181_obj);
    return this;
}
