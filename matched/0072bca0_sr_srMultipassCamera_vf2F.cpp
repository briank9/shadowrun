// STATUS: MATCH
// DOES: [Rendering] Starts a picture effect (colour or brightness change) on the camera, unless it is already running.
// NAME: sr::srMultipassCamera::AddTonemapEvent
struct Section { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Section *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Section *);
struct Guard {
    Section *cs;
    Guard(Section *p) : cs(p) { EnterCriticalSection(cs); }
    ~Guard() { LeaveCriticalSection(cs); }
};
struct List {
    int storage[4];
    bool Contains(void *);
    void Add(void *);
};
struct Camera {
    char pad[0x478];
    List list;
    Section lock;
    void vf2F(void *);
};

// FUNCTION: 0072bca0
void Camera::vf2F(void *entry) {
    Guard guard(&lock);
    if (!list.Contains(entry)) list.Add(entry);
}
