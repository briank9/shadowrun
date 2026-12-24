// STATUS: MATCH
// FILLER: the if/else with two _ReadWriteBarrier() emits no code; it uses 'now' once more after the division so that it stays in ebx
// DOES: [Core] Once a second, works out the rate per second of every counter in a list.
// FUNCTION: 004f4c10
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern unsigned long (__stdcall* GetTickCount)();
struct Rate { unsigned pad, total, previous, rate, last, interval;
  __forceinline void Update() { unsigned now = GetTickCount(); unsigned old = last; unsigned el = now - old; if (el > interval) { last = now; if (old) { unsigned t = total; rate = (t - previous) * 1000 / el; previous = t; } if ((int)(now) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); } } }; // FILLER: see the header
struct Node { Node* next; Node* prev; Rate* item; };
struct Timer { unsigned pad; Node* head; unsigned fields[4]; unsigned time; void UpdateRates(); };
void Timer::UpdateRates() {
    if (GetTickCount() - time >= 1000) {
        Node* it = head->next; while (it != head) { Rate* r = it->item; it = it->next; r->Update(); }
    }
}
