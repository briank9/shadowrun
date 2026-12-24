// STATUS: MATCH
// DOES: [AI] Clears the marks of the present path point.
// NAME: gaia::AIMovement::ClearPointMarks
struct Flags {
    unsigned first : 1;
    unsigned second : 1;
    unsigned third : 1;
    unsigned fourth : 1;
};
extern Flags g_flags;
struct Row { char pad[0x20]; Flags flags; };
struct Table {
    char pad[0xa4c];
    Row* rows;
    bool ready();
    void begin();
    void end();
};
struct Controller {
    volatile int mode;
    char pad04[0x4c];
    int index;
    char pad54[0x20];
    Table* primary;
    Table* alternate;
    void update();
};

// FUNCTION: 005f07b0
void Controller::update() {
    Table* t = mode == 6 ? alternate : primary;
    if (t->ready()) {
        t->begin();
        Flags& f = t->rows[index].flags;
        f.first = g_flags.first;
        f.second = g_flags.second;
        f.third = g_flags.third;
        f.fourth = g_flags.fourth;
        t->end();
    }
}
