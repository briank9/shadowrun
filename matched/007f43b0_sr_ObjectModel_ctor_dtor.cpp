// STATUS: MATCH
// DOES: [Objects] Creates the settings of any object that can be seen and touched with their standard values.
// NAME: sr::Object::Model::Model
struct ResId {
    unsigned a, b;
    ResId() : a(0), b(0) {}
    ResId& operator=(const ResId& other) {
        a = other.a;
        b = other.b;
        return *this;
    }
};
extern ResId g_nullResId;

namespace Havok {
struct CollidableModel {
    char pad4[0x84];
    CollidableModel(int);
    virtual ~CollidableModel();
};
}

namespace sr {
struct ObjectModel : Havok::CollidableModel {
    bool field88, field89, field8a, field8b, field8c, field8d;
    bool field8e, field8f, field90, field91, field92;
    float field94, field98, field9c, fielda0, fielda4, fielda8, fieldac;
    int fieldb0, fieldb4, fieldb8, fieldbc, fieldc0, fieldc4, fieldc8, fieldcc, fieldd0;
    ResId idD4;
    int fielddc;
    ResId idE0, idE8, idF0, idF8, id100, id108, id110;
    float field118;
    int field11c;
    ResId id120, id128;
    int field130;
    int indices[128];
    ObjectModel(int);
    virtual ~ObjectModel();
};

// FUNCTION: 007f43b0
ObjectModel::ObjectModel(int arg) : Havok::CollidableModel(arg) {
    field88 = false;
    field94 = 0.0f;
    field89 = false;
    field98 = 0.0f;
    field9c = 1.0f;
    field8a = false;
    field8b = false;
    field8d = false;
    field8e = false;
    fielda0 = 0.0f;
    fielda4 = 0.0f;
    field8c = false;
    field8f = false;
    field90 = false;
    fielda8 = 0.0f;
    fieldac = 0.0f;
    idE0 = g_nullResId;
    idE8 = g_nullResId;
    idF0 = g_nullResId;
    idF8 = g_nullResId;
    id100 = g_nullResId;
    id108 = g_nullResId;
    field91 = false;
    field118 = 0.0f;
    id120 = g_nullResId;
    fieldb4 = 0;
    fieldd0 = -1;
    fieldcc = -1;
    fieldb8 = -1;
    fieldbc = -1;
    fieldc0 = -1;
    fieldc4 = -1;
    fieldc8 = -1;
    fieldb0 = -1;
    for (int i = 0; i < 128; ++i)
        indices[i] = -2;
    field92 = false;
}
}
