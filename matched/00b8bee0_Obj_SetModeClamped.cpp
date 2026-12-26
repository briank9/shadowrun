// STATUS: MATCH
// DOES: [UI] Stores the kind of a transition (1 to 4); other values change nothing.
// NAME: XuiScene_SetTransitionMode_00b8bee0
struct Obj {
    char pad_0[8];
    unsigned int mode;
    void Obj_SetModeClamped(unsigned int v);
};
// FUNCTION: 00b8bee0
void Obj::Obj_SetModeClamped(unsigned int v) {
    switch (v) {
    case 1: case 2: case 3: case 4:
        mode = v;
    }
}
