// STATUS: MATCH
// DOES: [Loading] Loads the measures of an AI map for one kind of character.
// NAME: AIMapSettings_Load
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Serialize(void* p, int n);
};

struct Obj {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24;
    int f28, f2c, f30, f34;
    int f38[2];
    int f40;
    int f44[2];
    int f4c, f50;
    int f54[2];
    void SerializeFields(Archive* ar, int unused);
};

// FUNCTION: 0058b040
void Obj::SerializeFields(Archive* ar, int unused)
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
    ar->Serialize(&f38, 8);
    ar->Serialize(&f40, 4);
    ar->Serialize(&f44, 8);
    ar->Serialize(&f4c, 4);
    ar->Serialize(&f50, 4);
    ar->Serialize(&f54, 8);
    ar->Serialize(&f28, 4);
    ar->Serialize(&f2c, 4);
    ar->Serialize(&f30, 4);
    ar->Serialize(&f34, 4);
}
