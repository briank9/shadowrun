// STATUS: MATCH
// DOES: [AI] Compares two requests for a place search.
// NAME: gaia::SearchRequest::IsEqual

struct Key4 { int d[8]; bool Equals(const Key4& o) const; };
struct Flags4 { int f; bool Match(const Flags4& o) const; };
struct Vec36 { int d[6]; int Count() const; };
struct VecC { int d[6]; int Count() const; };

struct State {
    Key4 k0;            // 0x00
    Key4 k1;            // 0x20
    char pad40[0x22];
    char b62;           // 0x62
    char pad63;
    Flags4 fl;          // 0x64
    int i68;            // 0x68
    int i6c;            // 0x6c
    Vec36 v70;          // 0x70
    float f88;          // 0x88
    VecC v8c;           // 0x8c
    VecC va4;           // 0xa4
    bool Equals(const State& o) const;
};

// FUNCTION: 005f9d60
bool State::Equals(const State& o) const
{
    if (k0.Equals(o.k0) && k1.Equals(o.k1) && (double)f88 == (double)o.f88 && i6c == o.i6c &&
        i68 == o.i68 && fl.Match(o.fl) && b62 == o.b62 && v70.Count() == o.v70.Count() &&
        v8c.Count() == o.v8c.Count() && va4.Count() == o.va4.Count())
        return true;
    return false;
}
