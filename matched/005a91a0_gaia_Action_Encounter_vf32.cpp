// STATUS: MATCH
// DOES: [AI] Mission script action for a group of AI characters: lets it appear, wakes it up or puts it to sleep.
// NAME: gaia::Action_Encounter::Execute
namespace gaia {
struct Action_Encounter {
    char pad[0x50];
    bool complete;
    char gap[7];
    int mode;
    bool started;

    bool check();
    void start1();
    void start4();
    void start5();
    bool vf32();
};
}

// FUNCTION: 005a91a0
bool gaia::Action_Encounter::vf32() {
    if (check())
        return true;
    switch (mode) {
    case 1:
        if (!started)
            start1();
        else
            complete = true;
        started = true;
        break;
    case 4:
        if (!started)
            start4();
        else
            complete = true;
        started = true;
        break;
    case 5:
        if (!started)
            start5();
        else
            complete = true;
        started = true;
        break;
    }
    return complete;
}
