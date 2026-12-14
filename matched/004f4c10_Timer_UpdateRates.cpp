// STATUS: 3.7% register allocation keeps this live instead of spilling, tick and total registers differ
extern unsigned long (__stdcall * GetTickCount)();
struct Rate {
    unsigned pad, total, previous, rate, last, interval;
};
struct Node { Node* next; Node* prev; Rate* item; };
struct Timer {
    unsigned pad;
    Node* head;
    unsigned fields[4];
    unsigned time;
    void UpdateRates();
};

// FUNCTION: 004f4c10
void Timer::UpdateRates() {
    if (GetTickCount() - time >= 1000) {
        for (Node* it = head->next; it != head; ) {
            Node* cur = it;
            it = it->next;
            Rate* r = cur->item;
            unsigned now = GetTickCount();
            unsigned old = r->last;
            unsigned elapsed = now - old;
            if (elapsed > r->interval) {
                r->last = now;
                if (old) {
                    unsigned total = r->total;
                    unsigned rate = 1000 * (total - r->previous) / elapsed;
                    r->previous = total;
                    r->rate = rate;
                }
            }
        }
    }
}
