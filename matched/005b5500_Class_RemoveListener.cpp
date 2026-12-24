// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Removes an action from a trigger.
// NAME: gaia::Trigger::RemoveAction
#define _SECURE_SCL 0
#include <vector>

struct Listener {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void SetOwner(void*);
};
struct Owner {
    typedef std::vector<Listener*> List;
    char reserved[0xa8];
    List listeners;
    List::iterator current;
    void RemoveListener(Listener*);
};

// FUNCTION: 005b5500
void Owner::RemoveListener(Listener* listener) {
    for (List::iterator it = listeners.begin(); it != listeners.end(); ++it) {
        if (*it == listener) {
            listener->SetOwner(0);
            listeners.erase(it);
            current = listeners.begin();
            return;
        }
    }
}
