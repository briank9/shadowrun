// STATUS: MATCH
// DOES: [AI] Returns the named area of the map in which a wandering bot has to stay.
// NAME: sr::State_Wander::GetArea
namespace sr {
struct Output { int data; unsigned id; };
struct Context;
extern Context* g_defaultContext;
struct ContextHandle { Context* get(); };
struct Owner {
    struct Vtable {
        void* slots[101];
        ContextHandle* (__thiscall *getContext)(Owner*);
    } *vtable;
};
struct OwnerHandle { unsigned value; Owner* get(); };
struct Name {
    wchar_t* str;
    bool blank();
    Output* find(Context*);
};
struct State_Wander {
    char pad0[0x20];
    OwnerHandle owner;
    char pad1[0x28];
    Name name;
    char pad2[0x28];
    struct Target {
        unsigned value;
        void set(Output* output) {
            if (output) value = output->id;
            else value = 0;
        }
    } target;
    unsigned* vf3E();
};

// FUNCTION: 00842640
unsigned* State_Wander::vf3E() {
    if (name.blank())
        return &target.value;
    Owner* obj = owner.get();
    Context* context = obj->vtable->getContext(obj)->get();
    if (!context) context = g_defaultContext;
    Output* output = name.find(context);
    target.set(output);
    return &target.value;
}
}
