// STATUS: MATCH
// DOES: [Effects] Saves the description of beams that an effect shoots.
// NAME: sr::SegmentEvent::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);   // 0x1c
};
struct Info { int a, b, c; int version; };
struct WS { char* s; };
struct Obj8 { int a, b; };

void Obj_CallVirt1CArg8(Stream* s, Obj8* o);   // 0x48fa40
void Stream_WriteString(Stream* s, WS* w);     // 0x4903a0

struct EventBase {
    void vf02(Stream* s, Info* info);          // 0x49ab80
};

namespace sr {
struct SegmentEvent : EventBase {
    char pad_0[0x40];
    Obj8 o40;
    Obj8 o48;
    Obj8 o50;
    double d58;
    int i60;
    int i64;
    bool b68;
    char pad_69[7];
    double d70;
    double d78;
    double d80;
    WS* strs;
    int nstrs;
    WS* items;
    int nitems;
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 007f7570
void SegmentEvent::vf02(Stream* s, Info* info)
{
    EventBase::vf02(s, info);
    if (info->version <= 0) {
        Obj_CallVirt1CArg8(s, &o40);
        Obj_CallVirt1CArg8(s, &o48);
        s->Serialize(&d58, 8);
        s->Serialize(&i60, 4);
        s->Serialize(&b68, 1);
        s->Serialize(&i64, 4);
        Obj_CallVirt1CArg8(s, &o50);
        s->Serialize(&d70, 8);
        s->Serialize(&d78, 8);
        s->Serialize(&d80, 8);
        int n = nstrs;
        s->Serialize(&n, 4);
        for (int i = 0; i < n; i++)
            Stream_WriteString(s, &strs[i]);
        n = nitems;
        s->Serialize(&n, 4);
        for (int i = 0; i < n; i++)
            Stream_WriteString(s, &items[i]);
    }
}
}
