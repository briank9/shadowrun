// STATUS: MATCH
// DOES: [Data] Writes a list of 24-byte records of an effect to the game data.
// NAME: Stream_WriteRecords24_007dcd80
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct Record18 {
    char a[8];
    int b;
    int c;
    char d;
    char pad[7];
};

struct Record18Array {
    Record18* data;
    int count;
};

// FUNCTION: 007dcd80
Archive& operator<<(Archive& ar, Record18Array& arr)
{
    int count = arr.count;
    ar.Serialize(&count, 4);
    for (int i = 0; i < count; i++) {
        Record18* r = &arr.data[i];
        ar.Serialize(r->a, 8);
        ar.Serialize(&r->b, 4);
        ar.Serialize(&r->c, 4);
        ar.Serialize(&r->d, 1);
    }
    return ar;
}
