// STATUS: MATCH
// DOES: [Files] Saves the measures of an AI map for one kind of character.
// NAME: AIMapSettings_Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

void Obj_CallVirt1CArg8(Archive* ar, void* p);

struct FieldsObj {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24;
    int f28, f2c, f30, f34;
    int f38[2];
    int f40;
    int f44[2];
    int f4c, f50;
    int f54[2];
    void Write(Archive* ar);
};

// FUNCTION: 0058b180
void FieldsObj::Write(Archive* ar)
{
    ar->Serialize(&f00, 4);
    ar->Serialize(&f04, 4);
    ar->Serialize(&f08, 4);
    ar->Serialize(&f0c, 4);
    ar->Serialize(&f10, 4);
    ar->Serialize(&f14, 4);
    ar->Serialize(&f18, 4);
    ar->Serialize(&f1c, 4);
    ar->Serialize(&f20, 4);
    ar->Serialize(&f24, 4);
    Obj_CallVirt1CArg8(ar, f38);
    ar->Serialize(&f40, 4);
    Obj_CallVirt1CArg8(ar, f44);
    ar->Serialize(&f4c, 4);
    ar->Serialize(&f50, 4);
    Obj_CallVirt1CArg8(ar, f54);
    ar->Serialize(&f28, 4);
    ar->Serialize(&f2c, 4);
    ar->Serialize(&f30, 4);
    ar->Serialize(&f34, 4);
}
