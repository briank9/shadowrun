// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the settings of the solver for a step: time step, strength, damping and the values worked out from them.
// NAME: hkSolverInfo_FillStep
struct Motor {
    int pad;
    float start, end;
    char pad2[0x48];
    float lower, center, upper;
    char pad3[0xc4];
    float step, scale;
    int unk, ticks;
    float factor, speed;
};
struct Link { int pad[2], a, b; };
struct Havok {
    float step, duration, scale;
    int a, b;
    float speed, scaledSpeed, lower, limit, upper;
    char pad[0x18];
    float start, end;
    void CopyMotorState(const Motor*, const Link*);
};

// FUNCTION: 00ac6af0
void Havok::CopyMotorState(const Motor* m, const Link* l) {
    step = m->step;
    duration = m->ticks * m->step;
    scale = m->scale;
    speed = m->speed;
    scaledSpeed = m->factor * m->speed;
    start = m->start;
    end = m->end;
    lower = m->lower * m->scale;
    limit = m->end;
    upper = m->upper * m->scale;
    a = l->a;
    b = l->b;
}
