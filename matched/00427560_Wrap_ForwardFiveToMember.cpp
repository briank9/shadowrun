// STATUS: MATCH
// DOES: [Menus] Plays a part of the animation of a menu object and the objects in it.
void __stdcall Xui_PropagateToChildrenChecked(void* obj, int a, int b, int c, int d, int e);

struct Holder {
    void* f_0;
    void ForwardFiveToMember(int a, int b, int c, int d, int e);
};

// FUNCTION: 00427560
void Holder::ForwardFiveToMember(int a, int b, int c, int d, int e) {
    Xui_PropagateToChildrenChecked(f_0, a, b, c, d, e);
}
