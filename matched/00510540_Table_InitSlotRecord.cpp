// STATUS: MATCH
// DOES: [Effects] Clears the place of one decal in the store of its kind.
// NAME: Adept::DecalSet::ClearVertex
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct SlotRecord {
    Vec3 a;
    Vec3 b;
    Vec3 c;
    int i24;
    float f28;
    float f2c;
};

struct Table {
    char pad_0[0xe0];
    SlotRecord* records;
    char pad_e4[0x104 - 0xe4];
    int* slots;
    void InitSlotRecord(int i);
};

// FUNCTION: 00510540
void Table::InitSlotRecord(int i)
{
    slots[i] = 0;
    records[i].a = ZeroA();
    records[i].b = ZeroB();
    records[i].c = ZeroB();
    records[i].f28 = 0.0f;
    records[i].f2c = 0.0f;
    records[i].i24 = 0;
}
