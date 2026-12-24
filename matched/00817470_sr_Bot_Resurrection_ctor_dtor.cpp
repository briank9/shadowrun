// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "resurrect a team mate" with its standard values.
// NAME: sr::Bot_Resurrection::Bot_Resurrection
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct List {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  List() { head = Buynode(); size = 0; fc = -1; }
  ~List();             // 0x480fc0
};

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
namespace sr {
struct Bot_Resurrection : gaia::State {
    Vec3 field_40;
    char pad_4c[4];
    double field_50;
    float field_58;
    char pad_5c[4];
    List field_60;
    struct Z { int v; Z() : v(0) {} } field_70;
    Bot_Resurrection(int a);
};

// FUNCTION: 00817470
Bot_Resurrection::Bot_Resurrection(int a) : gaia::State(a) {
    field_24 = 1;
    field_2c = 2.5e+03f;
    field_34 = 2;
    field_50 = 0.0;
    field_40 = Vec3::Max();
    field_58 = 0.0f;
}
}
