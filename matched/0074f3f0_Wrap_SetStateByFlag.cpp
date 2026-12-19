// STATUS: MATCH
// FLAGS: /O2 /arch:SSE2 /Gy

struct StateArg {
    double a;
    int c;
    int d;
};

struct StateObj {
    void State_SetByFlag(int flag, StateArg arg);
    void Wrap_SetStateByFlag(int flag);
};

// FUNCTION: 0074f3f0
void StateObj::Wrap_SetStateByFlag(int flag) {
    StateArg arg;
    arg.a = 0.0;
    arg.c = 0;
    State_SetByFlag(flag, arg);
}
