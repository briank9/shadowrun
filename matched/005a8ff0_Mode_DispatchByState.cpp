// STATUS: MATCH
struct Target {
    void Fn5();
    void Fn6();
    void Fn7();
};

struct Mode {
    Target* Check();
    int State();
    void DispatchByState();
};

// FUNCTION: 005a8ff0
void Mode::DispatchByState() {
    Target* t = Check();
    switch (State()) {
    case 5:
        t->Fn5();
        return;
    case 6:
        t->Fn6();
        return;
    case 7:
        t->Fn7();
        return;
    }
}
