// STATUS: MATCH
// DOES: [Core] Removes a clock and takes it out of the clock that it depends on.
// NAME: Generic::Clock::~Clock
extern char g_Generic_Clock_vftable[];

namespace Generic {
struct Clock {
    void* vftable;
    int pad_4;
    Clock* parent;
    Clock* next;
    Clock* children;
    void ctor_dtor();
};
}

// FUNCTION: 00487c10
void Generic::Clock::ctor_dtor()
{
    Clock* p = parent;
    vftable = g_Generic_Clock_vftable;
    if (p != 0) {
        Clock* c = p->children;
        if (c != this) {
            Clock* prev = 0;
            do {
                prev = c;
                c = c->next;
            } while (c != this);
            if (prev != 0) {
                prev->next = next;
                return;
            }
        }
        p->children = next;
    }
}
