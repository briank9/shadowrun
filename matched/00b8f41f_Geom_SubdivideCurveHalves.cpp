// STATUS: 98.1% x87 fadd operand order differs in two adds (l[2].x, r[2].x); order is chaotic vs source shape
// FLAGS: /O1 /Oy- /Gy

struct Pt {
    float x, y;
    Pt() {}
    Pt(float a, float b) : x(a), y(b) {}
    Pt operator+(const Pt& o) const { return Pt(x + o.x, y + o.y); }
    Pt operator*(float f) const { return Pt(x * f, y * f); }
    Pt operator/(float f) const { float fInv = 1.0f / f; return Pt(x * fInv, y * fInv); }
};

// FUNCTION: 00b8f41f
void __stdcall Geom_SubdivideCurveHalves(const Pt* in, Pt* l, Pt* r)
{
    l[0] = in[0];
    r[3] = in[3];
    l[1] = (in[0] + in[1]) / 2.0f;
    Pt m = (in[1] + in[2]) / 2.0f;
    l[2] = (m + l[1]) / 2.0f;
    r[2] = (in[2] + in[3]) / 2.0f;
    r[1] = (m + r[2]) / 2.0f;
    r[0] = (l[2] + r[1]) / 2.0f;
    l[3] = r[0];
}
