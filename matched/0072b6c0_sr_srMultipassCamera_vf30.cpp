// STATUS: MATCH
// DOES: [Rendering] Takes a picture effect out of the list of the camera, under a lock.
// NAME: sr::srMultipassCamera::RemoveTonemapEvent
// FUNCTION: 0072b6c0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Sub {
    int pad[4];
    void Call(void* arg);
};
struct srMultipassCamera {
    unsigned char pad[0x478];
    Sub sub;
    int cs[6];
    void vf30(void* arg);
};
void srMultipassCamera::vf30(void* arg) {
    EnterCriticalSection(&cs);
    sub.Call(arg);
    LeaveCriticalSection(&cs);
}
