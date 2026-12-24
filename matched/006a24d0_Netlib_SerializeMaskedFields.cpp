// STATUS: MATCH
// DOES: [Network] Writes the statistics of a player into a message, only the values that are set.
// NAME: PlayerStats_Write
struct BitStream {
    int pad0;
    int mode;
    void Bits_MaskLowAndStore(unsigned* value, unsigned width);
    void Masked(unsigned value, unsigned width) {
        Bits_MaskLowAndStore(&value, width);
    }
    void Read32(unsigned* out);
    void Write32(unsigned* in);
    void ReadBool(bool* out);
    void WriteBool(bool* in);

    void Serialize(unsigned* p) {
        if (mode == 2) Read32(p);
        else Write32(p);
    }
    void Serialize(bool* p) {
        if (mode == 2) ReadBool(p);
        else WriteBool(p);
    }
};

struct FieldTable {
    int field00, field04, field08;
    unsigned field0c;
    int field10, field14;
    int wide[3];
    int medium[30];
    bool flags[3];
    int narrow[18];
    void Serialize(BitStream* stream);
};

// FUNCTION: 006a24d0
void FieldTable::Serialize(BitStream* stream) {
    stream->Masked(field00, 24);
    stream->Masked(field04, 16);
    stream->Masked(field08, 8);
    stream->Serialize(&field0c);
    stream->Masked(field10, 16);
    stream->Masked(field14, 8);
    stream->Masked(wide[0], 32);
    stream->Masked(wide[1], 32);
    stream->Masked(wide[2], 32);

    stream->Masked(medium[0], 24);
    stream->Masked(medium[1], 24);
    stream->Masked(medium[2], 24);
    stream->Masked(medium[3], 24);
    stream->Masked(medium[4], 24);
    stream->Masked(medium[5], 24);
    stream->Masked(medium[6], 24);
    stream->Masked(medium[7], 24);
    stream->Masked(medium[8], 24);
    stream->Masked(medium[9], 24);
    stream->Masked(medium[10], 24);
    stream->Masked(medium[11], 24);
    stream->Masked(medium[12], 24);
    stream->Masked(medium[13], 24);
    stream->Masked(medium[14], 24);
    stream->Masked(medium[15], 24);
    stream->Masked(medium[16], 24);
    stream->Masked(medium[17], 24);
    stream->Masked(medium[18], 24);
    stream->Masked(medium[19], 24);
    stream->Masked(medium[20], 24);
    stream->Masked(medium[21], 24);
    stream->Masked(medium[22], 24);
    stream->Masked(medium[23], 24);
    stream->Masked(medium[24], 24);
    stream->Masked(medium[25], 24);
    stream->Masked(medium[26], 24);
    stream->Masked(medium[27], 24);
    stream->Masked(medium[28], 24);
    stream->Masked(medium[29], 24);

    stream->Serialize(&flags[0]);
    stream->Serialize(&flags[1]);
    stream->Serialize(&flags[2]);

    stream->Masked(narrow[0], 16);
    stream->Masked(narrow[1], 16);
    stream->Masked(narrow[2], 16);
    stream->Masked(narrow[3], 16);
    stream->Masked(narrow[4], 16);
    stream->Masked(narrow[5], 16);
    stream->Masked(narrow[6], 16);
    stream->Masked(narrow[7], 16);
    stream->Masked(narrow[8], 16);
    stream->Masked(narrow[9], 16);
    stream->Masked(narrow[10], 16);
    stream->Masked(narrow[11], 16);
    stream->Masked(narrow[12], 16);
    stream->Masked(narrow[13], 16);
    stream->Masked(narrow[14], 16);
    stream->Masked(narrow[15], 16);
    stream->Masked(narrow[16], 16);
    stream->Masked(narrow[17], 16);
}
