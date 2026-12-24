// STATUS: MATCH
// DOES: [Network] Reads the statistics of a player from a message.
// NAME: PlayerStats_Read
struct BitStream {
    int pad0;
    int mode;
    void Signed(int* out, unsigned width);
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

// FUNCTION: 006a2a30
void FieldTable::Serialize(BitStream* stream) {
    stream->Signed(&field00, 24);
    stream->Signed(&field04, 16);
    stream->Signed(&field08, 8);
    stream->Serialize(&field0c);
    stream->Signed(&field10, 16);
    stream->Signed(&field14, 8);
    stream->Signed(&wide[0], 32);
    stream->Signed(&wide[1], 32);
    stream->Signed(&wide[2], 32);

    stream->Signed(&medium[0], 24);
    stream->Signed(&medium[1], 24);
    stream->Signed(&medium[2], 24);
    stream->Signed(&medium[3], 24);
    stream->Signed(&medium[4], 24);
    stream->Signed(&medium[5], 24);
    stream->Signed(&medium[6], 24);
    stream->Signed(&medium[7], 24);
    stream->Signed(&medium[8], 24);
    stream->Signed(&medium[9], 24);
    stream->Signed(&medium[10], 24);
    stream->Signed(&medium[11], 24);
    stream->Signed(&medium[12], 24);
    stream->Signed(&medium[13], 24);
    stream->Signed(&medium[14], 24);
    stream->Signed(&medium[15], 24);
    stream->Signed(&medium[16], 24);
    stream->Signed(&medium[17], 24);
    stream->Signed(&medium[18], 24);
    stream->Signed(&medium[19], 24);
    stream->Signed(&medium[20], 24);
    stream->Signed(&medium[21], 24);
    stream->Signed(&medium[22], 24);
    stream->Signed(&medium[23], 24);
    stream->Signed(&medium[24], 24);
    stream->Signed(&medium[25], 24);
    stream->Signed(&medium[26], 24);
    stream->Signed(&medium[27], 24);
    stream->Signed(&medium[28], 24);
    stream->Signed(&medium[29], 24);

    stream->Serialize(&flags[0]);
    stream->Serialize(&flags[1]);
    stream->Serialize(&flags[2]);

    stream->Signed(&narrow[0], 16);
    stream->Signed(&narrow[1], 16);
    stream->Signed(&narrow[2], 16);
    stream->Signed(&narrow[3], 16);
    stream->Signed(&narrow[4], 16);
    stream->Signed(&narrow[5], 16);
    stream->Signed(&narrow[6], 16);
    stream->Signed(&narrow[7], 16);
    stream->Signed(&narrow[8], 16);
    stream->Signed(&narrow[9], 16);
    stream->Signed(&narrow[10], 16);
    stream->Signed(&narrow[11], 16);
    stream->Signed(&narrow[12], 16);
    stream->Signed(&narrow[13], 16);
    stream->Signed(&narrow[14], 16);
    stream->Signed(&narrow[15], 16);
    stream->Signed(&narrow[16], 16);
    stream->Signed(&narrow[17], 16);
}
