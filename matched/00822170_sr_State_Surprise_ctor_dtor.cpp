// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "be surprised" with its standard values.
// NAME: sr::State_Surprise::State_Surprise
struct State {
    State(void*);
    virtual void update();
    char pad04[0x20];
    int mode;
    int field28;
    float timeout;
    int field30;
    int priority;
    char pad38[8];
};

struct State_Surprise : State {
    State_Surprise(void*);
    void update();
    int count;
    short flags;
    float elapsed;
    float start;
    double lastTime;
    float x, y;
};

// FUNCTION: 00822170
State_Surprise::State_Surprise(void* owner) : State(owner)
{
    mode = 2;
    priority = 3;
    count = 10;
    flags = 0;
    elapsed = x = y = 0.0f;
    lastTime = -100.0;
    start = -100.0f;
    timeout = 99999.0f;
}
