// STATUS: MATCH
// FUNCTION: 004d3430
struct Obj {
    virtual void vf0();
    char flag_4;
    char* ReleaseIfUnset();
};

char* Obj::ReleaseIfUnset() {
    if (flag_4 == 0) {
        vf0();
    }
    return &flag_4;
}
