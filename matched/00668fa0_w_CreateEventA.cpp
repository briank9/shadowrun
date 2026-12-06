// STATUS: MATCH
// w_CreateEventA
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
struct EventObj {
    char flag;
    char pad_1[0x1f];
    void* handle;
    EventObj();
};
// FUNCTION: 00668fa0
EventObj::EventObj() {
    flag = 0;
    handle = CreateEventA(0, 1, 0, 0);
}
