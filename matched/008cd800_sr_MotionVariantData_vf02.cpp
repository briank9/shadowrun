// STATUS: MATCH
// DOES: [Animation] Saves the limits for random variations of a movement of one part.
// NAME: sr::MotionVariantData::Save
namespace sr {
struct Archive;
struct Version { int major, minor, build, patch; };
struct Value { int a, b; };
void Write(Archive*, const Value&);
struct Base {
    char pad[12];
    void Save(Archive*, Version*);
};
struct MotionVariantData : Base {
    Value a, b, c, d, e, f;
    void vf02(Archive*, Version*);
};

// FUNCTION: 008cd800
void MotionVariantData::vf02(Archive* ar, Version* v) {
    Base::Save(ar, v);
    if (v->patch <= 0) {
        Write(ar, a);
        Write(ar, b);
        Write(ar, e);
        Write(ar, f);
        Write(ar, c);
        Write(ar, d);
    }
}
}
