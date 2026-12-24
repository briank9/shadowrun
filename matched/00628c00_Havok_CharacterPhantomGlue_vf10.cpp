// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Changes the whole collision filter of a character and passes it on to its ragdoll.
// NAME: Havok::CharacterPhantomGlue::SetFilter
struct SubFilter {
    char pad0[0x10];
    char offset10;
    char* get() { return (char*)this + offset10; }
};
struct Filter {
    char pad0[0x10];
    SubFilter sub;
};
struct Mgr {
    void __thiscall update(char* p, int a);
};
struct Entity {
    char pad0[0x154];
    Mgr* mgr;
};
struct Child {
    void __thiscall refresh(Entity* p1);
};
struct CharacterPhantomGlue {
    char pad0[0x18];
    Filter* filter;
    char pad1c[3];
    char flag1f;
    char pad20[0x6c];
    Child* child;
    void __thiscall baseVf10(Entity* p1, int p2, int p3);
    void __thiscall vf10(Entity* p1, int p2, int p3);
};
// FUNCTION: 00628c00
void __thiscall CharacterPhantomGlue::vf10(Entity* p1, int p2, int p3) {
    baseVf10(p1, p2, p3);
    if (p1 && filter && flag1f) {
        p1->mgr->update(filter->sub.get(), 1);
        if (child) {
            child->refresh(p1);
        }
    }
}
