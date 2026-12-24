// STATUS: MATCH
// DOES: [Network] Reads or writes a LIVE user id; an unset one takes one bit.
// NAME: Bitstream_SerializeUserIdentifier
struct U64Val { unsigned int lo; int hi; };
struct Obj { char pad_0[0x48]; U64Val v; };

struct Stream {
    int pad_0;
    int mode;
    void ReadBool(bool* b);
    void WriteBool(bool* b);
    void ReadU64(U64Val* v);
    void WriteU64(U64Val* v);
    void Serialize(Obj* o);
    void WriteVal(U64Val* pv)
    {
        bool b = pv->lo == 0 && pv->hi == (int)0x80000000;
        WriteBool(&b);
        if (!b)
            WriteU64(pv);
    }
};

// FUNCTION: 006464f0
void Stream::Serialize(Obj* o)
{
    if (mode == 2) {
        bool isDefault;
        ReadBool(&isDefault);
        if (isDefault)
            return;
        ReadU64(o ? &o->v : 0);
        return;
    }
    WriteVal(&o->v);
}
