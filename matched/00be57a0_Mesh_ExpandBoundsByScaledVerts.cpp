// STATUS: MATCH (100.0% byte-identical with // COMPILER: RTM; 559/559 bytes)
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver rows of a soft contact: weaker strengths for the time and a limit for the speed at which bodies are pushed apart.
// NAME: hkContactModifier_BuildSoft
struct hkBool {
    char b;
    hkBool(bool value) : b(value) {}
};
struct __declspec(align(16)) Query {
    float delta, invDelta;
    float pad08[6];
    float scale;
    float pad24[7];
    float scaleA, scaleB;
    float pad48[6];
    Query(const Query& in, float f) {
        *this = in;
        scale = in.scale * f;
        scaleA = in.scaleA * f;
        scaleB = in.scaleB * f;
    }
};
struct Output { char* cursor; };
struct Atom { unsigned short type; };
struct Modifier : Atom {
    char pad02[0x10];
    unsigned short childSize;
    Atom* child;
    char pad18[8];
    float scale, bias;
};
struct Point {
    float data[7];
    float distance;
};
struct Property {
    float data[4];
    float bound;
};
struct Contacts : Atom {
    unsigned short size;
    unsigned short count, capacity;
    char pad08[0x28];
    Point points[1];
    Property* properties() { return (Property*)(points + capacity); }
};
void BuildContacts(Atom*, const Query&, hkBool, Output&);
void BuildChild(Atom*, unsigned short, const Query&, Output&);

// FUNCTION: 00be57a0
static __declspec(noinline) void ExpandBounds(const Modifier* mod, const Query& in, Output& out)
{
    out.cursor -= 16;
    Query q(in, mod->scale);
    Atom* child = mod->child;
    while (child->type >= 23)
        child = static_cast<Modifier*>(child)->child;
    Contacts* contacts = static_cast<Contacts*>(child);
    int count = contacts->count;
    Property* props = contacts->properties();
    for (int i=0; i<count; ++i) {
        float distance = contacts->points[i].distance;
        float offset = mod->bias * in.invDelta * in.delta / mod->scale;
        if (distance + offset < props[i].bound) props[i].bound = distance + offset;
    }
    unsigned short childSize = mod->childSize;
    Atom* root = mod->child;
    if (root->type == 22) {
        hkBool scaled = true;
        BuildContacts(root, q, scaled, out);
    }
    else
        BuildChild(root, childSize, q, out);
}

void Caller(const Modifier* mod, const Query& in, Output& out)
{
    ExpandBounds(mod, in, out);
}
