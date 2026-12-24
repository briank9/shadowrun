// STATUS: MATCH
// DOES: [Network] Carries the connection test of a found match on for one step.
// NAME: Netlib::QosLookup::Update
struct Search {
    int pad[2];
    unsigned flags;
};

struct Connection {
    char pad[0x4c];
    Search* search;
    int unknown;
    int state;
    bool active;

    bool IsReady();
    void Update();
    void Reset();
    void StepStateMachine();
};

// FUNCTION: 006552c0
void Connection::StepStateMachine()
{
    switch (state) {
    case 2:
        if (search) {
            unsigned* flags = &search->flags;
            if (flags) {
                if (*flags & 1)
                    Update();
            } else {
                Reset();
            }
        } else {
            state = 5;
            search = 0;
        }
        break;
    case 1:
        if (active && !IsReady())
            Reset();
        break;
    }
}
