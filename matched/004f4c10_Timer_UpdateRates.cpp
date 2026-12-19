// STATUS: 61.6% (112/107B); Timer* volatile self = this spilled via [esp+4] matches exact prologue/push order (ebp=this, edi=it, ebx, esi); remaining diff is redundant loop-end cmp (+5B) and ebx/ebp/edx swap inside loop body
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
    Timer* volatile self = this;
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
            if (it == self->head) break;
        }
    }
}
