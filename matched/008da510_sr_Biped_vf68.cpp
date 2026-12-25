// STATUS: MATCH
// DOES: [Animation] Returns whether no animation is playing any more; true without animation states; virtual function 104 of sr::Object and 6 more classes.
struct Visibility { char Check(); };
typedef void* (__thiscall *VfnPtr)(void*);
struct BipedV {
    bool vf68();
};

// FUNCTION: 008da510
bool BipedV::vf68() {
    void* o = ((VfnPtr)(*(void***)this)[0x1a4 / 4])(this);
    if (o != 0) {
        char c = ((Visibility*)o)->Check();
        return c == 0;
    }
    return true;
}
