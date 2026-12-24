// STATUS: MATCH
// DOES: [AI] Gives an encounter and all its platoons a team.
// NAME: gaia::Encounter::SetTeam
namespace gaia {
struct Object {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void vf3F(const unsigned*);
};
struct List { char data[0xf0]; };
struct __declspec(align(8)) Iterator {
    List* list;
    int index;
    void Begin();
    Object* Current();
    void Advance();
    Iterator(List* l) : list(l), index(0) { Begin(); }
};
struct Encounter {
    char reserved[0x8c];
    List list;
    unsigned value;
    void vf3F(const unsigned*);
};

// FUNCTION: 0059bd40
void Encounter::vf3F(const unsigned* input) {
    value = *input;
    Iterator it(&list);
    while (Object* obj = it.Current()) {
        it.Advance();
        obj->vf3F(input);
    }
}
}
