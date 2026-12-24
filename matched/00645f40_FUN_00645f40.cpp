// FUNCTION: 0x00645f40
// STATUS: MATCH (100.0%)
// DOES: [Network] Reads or writes the number of a machine in a session; an unset number takes one bit.
// NAME: Bitstream_SerializeConnectionIndex
struct Val32 { int v; };
struct Obj { char pad_0[0x44]; Val32 v; };

struct Stream {
    int pad_0;
    int mode;
    void ReadBool(bool* b);
    void WriteBool(bool* b);
    void ReadVal(Val32* v);
    void WriteValRaw(Val32* v);
    void Serialize(Obj* o);
    void WriteVal(Val32* pv)
    {
        bool b = pv->v == (int)0x80000000;
        WriteBool(&b);
        if (!b)
            WriteValRaw(pv);
    }
};

void Stream::Serialize(Obj* o)
{
    if (mode == 2) {
        bool isDefault;
        ReadBool(&isDefault);
        if (isDefault)
            return;
        ReadVal(o ? &o->v : 0);
        return;
    }
    WriteVal(&o->v);
}
