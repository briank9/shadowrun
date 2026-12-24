// STATUS: MATCH
// DOES: [Game modes] Saves the settings of the game type: money, rewards, sounds, texts and start weapons.
// NAME: sr::srGameType::Save
struct Param { char pad[0xc]; int version; };
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);
};
struct Elem {
    void Serialize_WriteRange(Stream* s, Param* p);   // 0x46e150
};
struct PtrVec {
    int alloc;
    Elem** first;
    Elem** last;
    Elem** end;
    int size() const { return first == 0 ? 0 : last - first; }
};
struct WString { wchar_t* s; };
void Archive_WriteWString(Stream* s, const WString* str);   // 0x4904b0
struct Pair { int a, b; };

namespace gaia {
struct gaiaGameType {
    char pad[0x150];
    void vf02(Stream* s, Param* p);                  // 0x5917e0
};
}
namespace sr {
struct srGameType : gaia::gaiaGameType {
    int f150, f154, f158, f15c, f160, f164, f168, f16c, f170;
    int f174, f178, f17c, f180, f184, f188, f18c, f190, f194;
    int f198, f19c, f1a0, f1a4, f1a8, f1ac, f1b0, f1b4, f1b8, f1bc;
    char pad1c0;
    bool f1c1;
    int f1c4;
    Pair f1c8, f1d0;
    int f1d8, f1dc, f1e0, f1e4;
    PtrVec v1e8;
    int f1f8;
    char pad1fc[0x218 - 0x1fc];
    Pair f218;
    char pad220[0x258 - 0x220];
    PtrVec v258;
    int f268, f26c;
    bool f270;
    int f274, f278, f27c, f280, f284, f288, f28c;
    Pair f290;
    bool f298, f299, f29a, f29b, f29c;
    int f2a0, f2a4, f2a8, f2ac;
    bool f2b0;
    int f2b4, f2b8;
    char pad2bc[0x2d8 - 0x2bc];
    Pair f2d8, f2e0;
    char pad2e8[8];
    WString strings[14];                              // 0x2f0
    char pad328[4];
    int f32c, f330, f334, f338, f33c, f340;
    char pad344[4];
    Pair f348;
    int values[5];                                    // 0x350
    char pad364[4];
    Pair f368, f370;
    void vf02(Stream* s, Param* p);
};
}

// FUNCTION: 00753f70
void sr::srGameType::vf02(Stream* s, Param* p)
{
    gaiaGameType::vf02(s, p);
    if (p->version <= 0) {
        s->Write(&f218, 8);
        s->Write(&f268, 4);
        int n = v1e8.size();
        s->Write(&n, 4);
        for (int i = 0; i < n; ++i)
            v1e8.first[i]->Serialize_WriteRange(s, p);
        n = v258.size();
        s->Write(&n, 4);
        for (int i = 0; i < n; ++i)
            v258.first[i]->Serialize_WriteRange(s, p);

        s->Write(&f2d8, 8);
        s->Write(&f2e0, 8);
        s->Write(&f150, 4);
        s->Write(&f154, 4);
        s->Write(&f158, 4);
        s->Write(&f15c, 4);
        s->Write(&f160, 4);
        s->Write(&f164, 4);
        s->Write(&f168, 4);
        s->Write(&f16c, 4);
        s->Write(&f170, 4);
        s->Write(&f174, 4);
        s->Write(&f178, 4);
        s->Write(&f17c, 4);
        s->Write(&f180, 4);
        s->Write(&f198, 4);
        s->Write(&f19c, 4);
        s->Write(&f1a0, 4);
        s->Write(&f184, 4);
        s->Write(&f188, 4);
        s->Write(&f18c, 4);
        s->Write(&f190, 4);
        s->Write(&f194, 4);
        s->Write(&f1b4, 4);
        s->Write(&f1b8, 4);
        s->Write(&f1bc, 4);
        s->Write(&f1a4, 4);
        s->Write(&f1a8, 4);
        s->Write(&f1ac, 4);
        s->Write(&f1b0, 4);

        s->Write(&f290, 8);
        s->Write(&f298, 1);
        s->Write(&f299, 1);
        s->Write(&f1d8, 4);
        s->Write(&f1dc, 4);
        s->Write(&f1e0, 4);
        s->Write(&f1e4, 4);
        s->Write(&f29a, 1);
        s->Write(&f29c, 1);
        s->Write(&f1c8, 8);
        s->Write(&f1d0, 8);
        s->Write(&f29b, 1);
        s->Write(&f2a0, 4);
        s->Write(&f2a4, 4);
        s->Write(&f2a8, 4);
        s->Write(&f2ac, 4);
        s->Write(&f2b0, 1);
        s->Write(&f2b4, 4);
        s->Write(&f2b8, 4);

        Archive_WriteWString(s, &strings[0]);
        Archive_WriteWString(s, &strings[1]);
        Archive_WriteWString(s, &strings[2]);
        Archive_WriteWString(s, &strings[3]);
        Archive_WriteWString(s, &strings[4]);
        Archive_WriteWString(s, &strings[5]);
        Archive_WriteWString(s, &strings[6]);
        Archive_WriteWString(s, &strings[7]);
        Archive_WriteWString(s, &strings[8]);
        Archive_WriteWString(s, &strings[9]);
        Archive_WriteWString(s, &strings[10]);
        Archive_WriteWString(s, &strings[11]);
        Archive_WriteWString(s, &strings[12]);
        Archive_WriteWString(s, &strings[13]);

        s->Write(&f368, 8);
        s->Write(&f370, 8);
        s->Write(&f32c, 4);
        s->Write(&f330, 4);
        s->Write(&f334, 4);
        s->Write(&f338, 4);
        s->Write(&f33c, 4);
        s->Write(&f340, 4);
        s->Write(&f348, 8);
        for (int i = 0; i < 5; ++i)
            s->Write(&values[i], 4);
        s->Write(&f1f8, 4);
        s->Write(&f26c, 4);
        s->Write(&f270, 1);
        s->Write(&f274, 4);
        s->Write(&f278, 4);
        s->Write(&f27c, 4);
        s->Write(&f280, 4);
        s->Write(&f284, 4);
        s->Write(&f288, 4);
        s->Write(&f28c, 4);
        s->Write(&f1c1, 1);
        s->Write(&f1c4, 4);
    }
}
