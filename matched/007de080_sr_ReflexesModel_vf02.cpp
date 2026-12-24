// STATUS: MATCH
// DOES: [Magic] Saves the settings of the reflexes tech (number 19).
// NAME: sr::Reflexes::Model::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* data, int size);
};
struct Info { char pad[0xc]; int version; };
struct IntArray { int* data; int size; };
Stream& operator<<(Stream& s, const IntArray& a);

namespace sr {
struct TechModel {
    char pad[0xb8];
    void vf02(Stream* s, Info* info);
};

struct ReflexesParams {
    int first, second, third;
    int values[3];
};

struct ReflexesGroup {
    ReflexesParams a, b;
    int value;
    IntArray ids;
    int tail;
};

struct ReflexesModel : TechModel {
    char flag;
    int field_bc;
    ReflexesGroup first, second;
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 007de080
void ReflexesModel::vf02(Stream* s, Info* info)
{
    TechModel::vf02(s, info);
    if (info->version <= 0) {
        s->Write(&flag, 1);
        s->Write(&field_bc, 4);
        s->Write(&first.a.first, 4);
        s->Write(&first.a.third, 4);
        s->Write(&first.a.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Write(&first.a.values[i], 4);
        s->Write(&first.b.first, 4);
        s->Write(&first.b.third, 4);
        s->Write(&first.b.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Write(&first.b.values[i], 4);
        s->Write(&first.value, 4);
        *s << first.ids;

        s->Write(&second.a.first, 4);
        s->Write(&second.a.third, 4);
        s->Write(&second.a.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Write(&second.a.values[i], 4);
        s->Write(&second.b.first, 4);
        s->Write(&second.b.third, 4);
        s->Write(&second.b.second, 4);
        for (int i = 0; i < 3; ++i)
            s->Write(&second.b.values[i], 4);
        s->Write(&second.value, 4);
        *s << second.ids;
        s->Write(&first.tail, 4);
        s->Write(&second.tail, 4);
    }
}
}
