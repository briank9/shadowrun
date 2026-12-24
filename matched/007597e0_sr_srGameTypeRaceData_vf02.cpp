// STATUS: MATCH
// DOES: [Data] Saves the data of a race: looks, start weapons, abilities and money bonus.
// NAME: sr::srGameTypeRaceData::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);           // 0x1c
};
struct Info { int a, b, c; int version; };
struct RefBuf { void* p; };
struct PtrPair { void* p; int n; };
struct Enc { unsigned v; };
struct Pair { int lo, hi; };

void Stream_WritePairArray(Stream* s, PtrPair* p);     // 0x4e7530
void Stream_WriteU32(Stream* s, Enc* p);              // 0x4eaa50
void Stream_WriteString(Stream* s, RefBuf* w);       // 0x4903a0

template<class T> struct Vec {
    int alloc;
    T* first;
    T* last;
    T* end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
    T& operator[](int i) { return first[i]; }
};


namespace sr {
struct GameDataBase {
    int data[4];
    void vf02(Stream* s, Info* info);                 // 0x46df80
};
struct srGameTypeRaceData : GameDataBase {
    Pair f10, f18;
    PtrPair m20;
    Vec<int> m28;
    Enc m38;
    int f3c, f40, f44;
    int f48, f4c, f50, f54;
    Pair f58, f60, f68, f70, f78;
    RefBuf m80;
    int f84;
    int f88;
    bool b8c;
    Vec<Pair> m90;
    Vec<Pair> ma0;
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 007597e0
void srGameTypeRaceData::vf02(Stream* s, Info* info)
{
    GameDataBase::vf02(s, info);
    if (info->version <= 0) {
        Stream_WritePairArray(s, &m20);
        s->Serialize(&b8c, 1);
        s->Serialize(&f48, 4);
        s->Serialize(&f10, 8);
        s->Serialize(&f18, 8);
        Stream_WriteU32(s, &m38);
        s->Serialize(&f84, 4);
        s->Serialize(&f58, 8);
        s->Serialize(&f60, 8);
        s->Serialize(&f3c, 4);
        s->Serialize(&f40, 4);
        s->Serialize(&f44, 4);
        int n = m28.size();
        s->Serialize(&n, 4);
        for (int i = 0; i < n; ++i)
            s->Serialize(&m28[i], sizeof(int));
        int count = m90.size();
        s->Serialize(&count, 4);
        for (int i = 0; i < count; ++i)
            s->Serialize(&m90[i], sizeof(Pair));
        count = ma0.size();
        s->Serialize(&count, 4);
        for (int i = 0; i < count; ++i)
            s->Serialize(&ma0[i], sizeof(Pair));
        s->Serialize(&f68, 8);
        s->Serialize(&f70, 8);
        s->Serialize(&f4c, 4);
        s->Serialize(&f50, 4);
        s->Serialize(&f88, 4);
        s->Serialize(&f78, 8);
        Stream_WriteString(s, &m80);
    }
}
}
