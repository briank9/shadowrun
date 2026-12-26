// STATUS: MATCH
// DOES: [Core] Probably: fills the record for a message about something that happened at a place, such as a sound.
// NAME: PlaceMessage_Init_006a54c0
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Color4e8df0 {
    unsigned value;
    Color4e8df0(unsigned alpha);
};
struct Obj {
    int id;
    Vec3 position;
    Color4e8df0 color;
    int field_14;
    float scale;

    Obj(int id, const Vec3& pos, unsigned color, int arg, float scale);
};

// FUNCTION: 006a54c0
Obj::Obj(int id, const Vec3& pos, unsigned color, int arg, float scale)
    : color(0xff)
{
    this->id = id;
    position = pos;
    this->color.value = color;
    field_14 = arg;
    this->scale = scale;
}
