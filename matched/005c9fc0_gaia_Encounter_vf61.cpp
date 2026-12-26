// STATUS: MATCH
// DOES: [AI] Returns the greatest possible health of all characters of an AI group together.
// NAME: gaia::AI::GetTotalMaxHealth
struct Object {
    struct Methods {
        void *pad[0x164 / 4];
        float (__thiscall *Query)(Object *, int, int);
    } *methods;
};
struct Cache { char data[0x30]; };
struct __declspec(align(8)) Iterator {
    Cache *cache;
    void *node;
    void Begin();
    Object *Get();
    void Advance_00480d20();
};
struct Encounter {
    char pad[0x8c];
    Cache cache;
    float vf61();
};

// FUNCTION: 005c9fc0
float Encounter::vf61() {
    float result = 0;
    Iterator it = {&cache, 0};
    it.Begin();
    while (Object *object = it.Get()) {
        it.Advance_00480d20();
        result += object->methods->Query(object, 2, 0);
    }
    return result;
}
