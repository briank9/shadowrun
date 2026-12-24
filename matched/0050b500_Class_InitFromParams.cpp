// STATUS: MATCH
// DOES: [AI] Fills in the message about a danger zone: place, radius, kind and team.
// NAME: Adept::DangerZoneMessageData::DangerZoneMessageData
struct Vec { float x, y, z; };
struct Color {
    unsigned packed;
    Color(unsigned);
};
struct Params {
    float start;
    Vec pos;
    float end;
    int mode;
    unsigned char flags;
    Color color;
    Params(float, const Vec&, float, int, unsigned char, const Color&);
};

// FUNCTION: 0050b500
Params::Params(float a, const Vec& p, float b, int m, unsigned char f, const Color& c)
    : color(255) {
    start = a;
    pos.x = p.x;
    pos.y = p.y;
    { float& q = pos.z; q = p.z; }
    end = b;
    mode = m;
    flags = f;
    color = c;
}
