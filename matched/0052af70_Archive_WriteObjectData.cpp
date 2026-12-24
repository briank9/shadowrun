// STATUS: MATCH
// DOES: [Data] Writes the starting data of an object that is made from given settings.
// NAME: Adept::Entity::Model::WriteStartData
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);   // 0x1c
};

struct Obj { char pad[0x50]; int f50; int f54; };

struct Hnd { int v; Hnd* Set(int x); };

extern const float g_one;
extern const float g_zero;

struct __declspec(align(16)) Mat34 {
    float m[12];
    Mat34() {
        m[0] = g_one;  m[1] = g_zero; m[2] = g_zero;  m[3] = g_zero;
        m[4] = g_one;  m[5] = g_zero; m[6] = g_zero;  m[7] = g_zero;
        m[8] = g_one;  m[9] = g_zero; m[10] = g_zero; m[11] = g_zero;
    }
};

void Serialize_WriteHeader(Archive* ar, Obj* o);
void Archive_WritePtr(Archive* ar, void* p);

// FUNCTION: 0052af70
void Archive_WriteObjectData(Archive* ar, Obj* o) {
    Serialize_WriteHeader(ar, o);
    int a = o->f54;
    ar->Write(&a, 4);
    Mat34 m;
    ar->Write(&m, 0x30);
    ar->Write(&o->f50, 4);
    Hnd h;
    h.Set(0xfe);
    Archive_WritePtr(ar, &h);
    int z = 0;
    ar->Write(&z, 4);
}
