// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Reads the head index of a queue while holding its lock.
// FILLER: the volatile read of head is a no-code knob: it fixes the operand order of the comparison.
// FLAGS: /O2 /Gy
struct CS { char pad[24]; };
extern "C" void __declspec(dllimport) __stdcall EnterCriticalSection(CS*);
extern "C" void __declspec(dllimport) __stdcall LeaveCriticalSection(CS*);
struct Queue { int head, f4, f8, tail, f10; CS cs; int ReadHeadIndexLocked(); };
// FUNCTION: 0098e3a0
int Queue::ReadHeadIndexLocked() {
    EnterCriticalSection(&cs); int r;
    int t = tail; if (*(volatile int*)&head == t) r = f8; else r = head;
    LeaveCriticalSection(&cs); return r;
}
