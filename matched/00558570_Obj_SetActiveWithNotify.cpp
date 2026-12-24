// STATUS: MATCH
// DOES: [Rendering] Gives an object its own group of shader parameters when it is in view and tells the lights about it.
// NAME: Element_OpenScope
struct Target;
struct TargetMethods {
    void* pad[30];
    bool (__thiscall* active)(Target*);
};
struct Target { TargetMethods* methods; };
struct Object;
struct Observer;
struct ObserverMethods {
    void* pad[30];
    void (__thiscall* notify)(Observer*, Object*, Target*, void*);
};
struct Observer { ObserverMethods* methods; };
extern Observer* observer;
struct Object {
    void* apply(void*);
    void* update(void*, Target*, bool);
};

// FUNCTION: 00558570
void* Object::update(void* value, Target* target, bool requireActive) {
    bool active = target->methods->active(target);
    if (requireActive && !active)
        return value;
    void* result = apply(value);
    if (active && result)
        observer->methods->notify(observer, this, target, result);
    return result;
}
