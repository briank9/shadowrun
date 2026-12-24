// STATUS: MATCH
// DOES: [Input] Ends zooming: the view and the sensitivity go back to normal.
// NAME: sr::ControlsManager::EndZoom
struct Target { void activate(float, bool); };
struct Blend { void init(float); void setState(int); };
template<class T> struct Handle { unsigned id; T* get(); };
struct Owner {
    char pad[0x11c];
    Handle<Blend> blend;
    char pad120[0x2e4 - 0x120];
    Handle<Target> target;
};
struct State { int field; float value; };
struct Object {
    char pad[16];
    Handle<Owner> owner;
    State* state;
    char pad18[0x1ac - 0x18];
    int flag;
    void reset();
};

// FUNCTION: 0079a000
void Object::reset()
{
    if (flag) {
        flag = 0;
        Owner* obj = owner.get();
        Target* target = obj->target.get();
        target->activate(1.0f, true);
        Blend* blend = obj->blend.get();
        if (blend) {
            blend->init(1.0f);
            blend->setState(0);
        }
        state->value = 1.0f;
    }
}
