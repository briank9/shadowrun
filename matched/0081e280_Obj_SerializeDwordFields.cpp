// STATUS: MATCH
// DOES: [AI] Loads the 14 numbers of a set of shooting settings.
// NAME: sr::State_Fire::Settings::Load
struct Archive { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                 virtual void Serialize(void* p, int n); };
struct Obj {
    int f[14];
    void SerializeFields(Archive* ar);
};

// FUNCTION: 0081e280
void Obj::SerializeFields(Archive* ar)
{
    ar->Serialize(&f[0], 4);
    ar->Serialize(&f[1], 4);
    ar->Serialize(&f[2], 4);
    ar->Serialize(&f[3], 4);
    ar->Serialize(&f[4], 4);
    ar->Serialize(&f[5], 4);
    ar->Serialize(&f[6], 4);
    ar->Serialize(&f[7], 4);
    ar->Serialize(&f[8], 4);
    ar->Serialize(&f[9], 4);
    ar->Serialize(&f[10], 4);
    ar->Serialize(&f[11], 4);
    ar->Serialize(&f[12], 4);
    ar->Serialize(&f[13], 4);
}
