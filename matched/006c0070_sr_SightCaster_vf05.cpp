// STATUS: MATCH
// DOES: [Effects] Writes a version of an effect for certain materials to a stream.
// NAME: PixelStorm_EffectVariant_Write
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct WString { int p; int q; };
struct IntArray { int a; };

void Archive_WriteWString(Archive* ar, WString* s);
Archive* Archive_WriteIntArray(Archive* ar, IntArray* a);

struct SightData {
    char b0, b1, b2, b3;
    int pad4;
    __int64 v8;
    WString name;   // 0x10
    __int64 v18;
    __int64 v20;
    IntArray arr;   // 0x28
};

// FUNCTION: 006c0070
Archive* SightData_Serialize(Archive* ar, SightData* d)
{
    ar->Serialize(&d->b0, 1);
    ar->Serialize(&d->b1, 1);
    ar->Serialize(&d->b2, 1);
    ar->Serialize(&d->b3, 1);
    ar->Serialize(&d->v8, 8);
    Archive_WriteWString(ar, &d->name);
    ar->Serialize(&d->v18, 8);
    ar->Serialize(&d->v20, 8);
    Archive_WriteIntArray(ar, &d->arr);
    return ar;
}
