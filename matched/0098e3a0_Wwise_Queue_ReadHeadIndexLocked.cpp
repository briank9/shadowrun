// STATUS: 86.0% cmp operand order
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct CS { char pad[24]; };
extern "C" void __declspec(dllimport) __stdcall EnterCriticalSection(CS*);
extern "C" void __declspec(dllimport) __stdcall LeaveCriticalSection(CS*);
struct Queue {
    int head;
    int f4;
    int f8;
    int tail;
    int f10;
    CS cs;
    int ReadHeadIndexLocked();
};
// FUNCTION: 0098e3a0
int Queue::ReadHeadIndexLocked() {
    EnterCriticalSection(&cs);
    int r = (head == tail) ? f8 : head;
    LeaveCriticalSection(&cs);
    return r;
}
