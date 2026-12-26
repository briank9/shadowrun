// STATUS: MATCH (from twin 00a9b390)
// DOES: [Reflection] For loading older Havok files, class hkPointToPathConstraintData: fills the bridge atom of the new layout.
// NAME: hkVersion_PointToPath_ToAtoms
struct hkClassMember;
struct hkClass {
    int getNumMembers() const;
    const hkClassMember& getMember(int) const;
    int getObjectSize() const;
};
struct hkClassEnum { int getValueOfName(const char*, int*) const; };
struct hkClassMember {
    const char* name;
    int pad[3];
    short flags;
    unsigned short offset;
    const hkClassEnum& getEnumType() const;
    const hkClass& getStructClass() const;
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkClassMemberAccessor {
    void* address;
    const hkClassMember* field;
    hkClassMemberAccessor(hkVariant&, const char*);
    hkClassMemberAccessor(void*, const hkClass*, const char*);
    hkClassMemberAccessor member(const char*);
    hkVariant object();
    const hkClassMember& getClassMember() const;
    short& asInt16(int);
    void*& asPointer(int);
    void* getAddress() const;
};
struct hkClassAccessor {
    hkVariant value;
    hkClassAccessor(const hkVariant&);
};
struct Tracker {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void objectPointedBy(void*, void*);
};
extern short g_atomsSize, g_bridgeType;

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& atoms)
{
    const hkClass* type = atoms.object().klass;
    const hkClassMember& last = type->getMember(type->getNumMembers() - 1);
    unsigned short offset = atoms.member(last.name).getClassMember().offset;
    return (short)(last.getStructClass().getObjectSize() + offset);
}

static __declspec(noinline) void writeBridge(hkVariant& atom, void* data, Tracker& tracker)
{
    if (g_bridgeType == -1) {
        int type;
        hkClassMemberAccessor member(atom.obj, atom.klass, "type");
        member.getClassMember().getEnumType().getValueOfName("TYPE_BRIDGE", &type);
        g_bridgeType = (short)type;
    }
    hkClassMemberAccessor(atom.obj, atom.klass, "type").asInt16(0) = g_bridgeType;
    hkClassMemberAccessor field(atom.obj, atom.klass, "constraintData");
    field.asPointer(0) = data;
    tracker.objectPointedBy(data, field.getAddress());
}

// FUNCTION: 00a9b410
void Serialize_WriteAtomsNode(hkVariant& src, hkVariant& dest, Tracker& tracker)
{
    hkClassMemberAccessor atoms(dest, "atoms");
    hkClassAccessor old(src);
    if (g_atomsSize == -1)
        g_atomsSize = getAtomsSize(atoms);
    writeBridge(atoms.member("bridgeAtom").object(), dest.obj, tracker);
}
