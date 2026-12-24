// STATUS: MATCH
// DOES: [Files] Saves the AI map data of a level to a binary file.
// NAME: gaia::AIMap::Data::WriteBinary
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct FieldsObj { int d[0x17]; void Write(Archive* ar); };            // 0x5c, 0x58b180
struct NodeState { int d[0x10]; void Serialize(Archive* ar); };        // 0x40, 0x5db4b0
struct Items16 { int d[0xe1]; void Write16Items(Archive* ar); };       // 0x384, 0x5e7f20
struct LoopObj { int d[0x34]; void Serialize(Archive* ar); };          // 0xd0, 0x5e88f0
struct StateObj { int d[0x1d]; void Serialize(Archive* ar); };         // 0x74, 0x520f90

struct Section { NodeState* data; int count; };

__forceinline int SectionIndex(int i)
{
    if (i == 1 || i == 4 || i == 3) return 1;
    return 0;
}

struct Klass {
    char pad_0[0x18];
    Items16* items;         // 0x18
    int pad_1c;
    int itemCount;          // 0x20
    LoopObj* loops;         // 0x24
    int pad_28;
    int loopCount;          // 0x2c
    Section sections[2];    // 0x30
    FieldsObj fields[2];    // 0x40
    StateObj* states;       // 0xf8
    int stateCount;         // 0xfc
    __forceinline void WriteSection(Archive* ar, int n, int i)
    {
        ar->Serialize(&n, 4);
        for (int j = 0; j < n; j++)
            sections[SectionIndex(i)].data[j].Serialize(ar);
    }
    void SerializeSections(Archive* ar);
};

// FUNCTION: 00595e90
void Klass::SerializeSections(Archive* ar)
{
    {
        int magic = 0x1d4e2;
        ar->Serialize(&magic, 4);
    }
    for (int i = 0; i < 2; i++) {
        fields[i].Write(ar);
        WriteSection(ar, sections[i].count, i);
    }
    int n2 = itemCount;
    ar->Serialize(&n2, 4);
    for (int j = 0; j < n2; j++)
        items[j].Write16Items(ar);
    int n3 = loopCount;
    ar->Serialize(&n3, 4);
    for (int j = 0; j < n3; j++)
        loops[j].Serialize(ar);
    int n4 = stateCount;
    ar->Serialize(&n4, 4);
    for (int j = 0; j < n4; j++)
        states[j].Serialize(ar);
}
