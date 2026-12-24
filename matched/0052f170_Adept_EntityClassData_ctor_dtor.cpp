// STATUS: MATCH
// DOES: [Core] Creates the record that describes a class of objects.
// NAME: Adept::EntityClassData::EntityClassData
namespace Adept {
struct ComponentClassData {
    virtual void vf00();
    char pad_4[0x44 - 4];
    ComponentClassData(int, int, int, int, int, int, int, int, int);
};
struct EntityClassData : ComponentClassData {
    virtual void vf00();
    int value;
    struct Pair {
        int first, second;
        Pair() : first(0), second(0) {}
    } pair;
    EntityClassData(int, int, int, int, int, int, int, int, int, int);
};

// FUNCTION: 0052f170
EntityClassData::EntityClassData(int a, int b, int c, int d, int e,
                                 int f, int g, int h, int i, int v)
    : ComponentClassData(a, b, c, d, e, f, g, h, i)
{
    value = v;
}
}
