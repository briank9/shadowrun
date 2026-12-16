// STATUS: MATCH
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
