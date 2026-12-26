// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Starts a timer of a menu element with a number and a length in milliseconds, or starts an existing one again.
// NAME: XuiSetTimer
struct Section;
extern Section lock;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Section *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Section *);
extern "C" __declspec(dllimport) unsigned __stdcall GetTickCount();
struct Guard {
    Guard() { EnterCriticalSection(&lock); }
    ~Guard() { LeaveCriticalSection(&lock); }
};
struct Timer { int key, id, value; unsigned start, elapsed; Timer *next; };
extern Timer *head;
extern Timer *__stdcall Find(int, int);
extern void *__stdcall Allocate(int);

// FUNCTION: 00b854aa
int __stdcall StartTimer(int key, int id, int value) {
    Guard guard;
    Timer *timer = Find(key, id);
    if (!timer) {
        timer = (Timer *)Allocate(sizeof(Timer));
        if (!timer) return 0x8007000e;
        timer->key = key;
        timer->id = id;
        timer->next = head;
        head = timer;
    }
    timer->elapsed = 0;
    timer->start = GetTickCount();
    timer->value = value;
    return 0;
}
