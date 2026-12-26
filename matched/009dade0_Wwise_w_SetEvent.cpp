// STATUS: MATCH
// FUNCTION: 0x009dade0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Wakes the thread of an input device when there is work for it that was waiting for a change.
// NAME: Wwise::IOThread_NotifyMemoryChange

extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
struct Obj {
    int pad[3];
    void* hEvent;
    int pad2;
    int count;
    bool flag;
    void Signal() {
        if (flag) {
            flag = false;
            if (count > 0)
                SetEvent(hEvent);
        }
    }
};
void (Obj::*p_keep)() = &Obj::Signal;
