// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver rows of a contact with changed masses: writes the new masses, the contact and then the old masses again.
// NAME: hkContactModifier_BuildMassChange
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setMul4(float s, const hkVector4& v) {
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w;
    }
    void mul4(float s) {
        x *= s; y *= s; z *= s; w *= s;
    }
};
struct Body {
    hkVector4 pad[3];
    hkVector4 invMasses;
    hkVector4 pad40[4];
};
struct __declspec(align(16)) Query {
    int pad[12];
    const Body* bodyA;
    const Body* bodyB;
    int pad38[6];
    int indexA, indexB;
    int pad58[2];
};
struct Output { char* cursor; };
struct Atom { unsigned short type; };
struct Modifier : Atom {
    char pad02[0x10];
    unsigned short childSize;
    Atom* child;
    char pad18[8];
    float scaleA, scaleB;
};
struct hkBool { char value; hkBool(bool b) : value(b) {} };
void BuildContacts(Atom*, const Query&, hkBool, Output&);
void BuildChild(Atom*, unsigned short, const Query&, Output&);
void WriteMasses(const hkVector4&, const hkVector4&, Output&);

// FUNCTION: 00be59d0
static __declspec(noinline) void BuildMassModifier(const Modifier* mod, const Query& in, Output& out)
{
    float scaleA = mod->scaleA;
    float scaleB = mod->scaleB;
    Query query = in;
    Atom* child = mod->child;
    unsigned short size = mod->childSize;

    out.cursor -= 16;
    char* schema = out.cursor;
    int ia = query.indexA;
    int ib = query.indexB;
    *(float*)schema += 1.1920928955078125e-07;
    *(short*)(schema + 6) = (short)ib;
    *(int*)(schema + 8) = 0;
    schema[0] = 1;
    schema[1] = 0;
    *(short*)(schema + 4) = (short)ia;
    out.cursor = schema + 16;

    hkVector4 savedA = in.bodyA->invMasses;
    hkVector4 savedB = in.bodyB->invMasses;
    Body bodyA = *in.bodyA;
    Body bodyB = *in.bodyB;
    query.bodyA = &bodyA;
    query.bodyB = &bodyB;
    hkVector4 scaledA;
    hkVector4 scaledB;
    scaledA.setMul4(scaleA, savedA);
    scaledB.setMul4(scaleB, savedB);
    bodyA.invMasses.mul4(scaleA);
    bodyB.invMasses.mul4(scaleB);
    WriteMasses(scaledA, scaledB, out);
    if (child->type == 0x16) {
        hkBool scaled = true;
        BuildContacts(child, query, scaled, out);
    } else
        BuildChild(child, size, query, out);
    WriteMasses(savedA, savedB, out);
}

void Caller(const Modifier* mod, const Query& in, Output& out)
{
    BuildMassModifier(mod, in, out);
}
