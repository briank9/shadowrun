// STATUS: MATCH
// DOES: [Animation] Saves one part of a reload or of a chain of strikes: animation, blend time, start and end.
// NAME: sr::ComboSlot::Save
namespace sr {
struct Archive {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual Archive& Write(const void*, unsigned) = 0;
};
struct Version { int major, minor, build, patch; };
struct Base {
    char pad[8];
    void Save(Archive*, Version*);
};
struct Combo { void Save(Archive*, Version*); };
struct ComboSlot : Base {
    int a, b, c;
    Combo* combo;
    void vf02(Archive*, Version*);
};

// FUNCTION: 008c0850
void ComboSlot::vf02(Archive* ar, Version* v) {
    Base::Save(ar, v);
    if (v->patch <= 0) {
        ar->Write(&a, sizeof a).Write(&b, sizeof b).Write(&c, sizeof c);
        combo->Save(ar, v);
    }
}
}
