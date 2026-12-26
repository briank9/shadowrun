// STATUS: MATCH
// DOES: [AI] Fills in the message about a danger zone: place, radius, kind and team.
// NAME: Adept::DangerZoneMessageData::DangerZoneMessageData
struct Vec { float x, y, z; };
struct Color4e8df0 {
    unsigned packed;
    Color4e8df0(unsigned);
};
struct Params {
    float start;
    Vec pos;
    float end;
    int mode;
    unsigned char flags;
    Color4e8df0 color;
    Params(float, const Vec&, float, int, unsigned char, const Color4e8df0&);
};

// FUNCTION: 0050b500
Params::Params(float a, const Vec& p, float b, int m, unsigned char f, const Color4e8df0& c)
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
