// STATUS: MATCH with filler (marked; 99.7% without it)
// DOES: [HUD] Draws one block of the essence bar that is several points high: top piece, stretched middle and bottom piece from the same picture, or a separate picture when it is only one point.
// NAME: sr::HUDEssence::DrawBlock
template<class T> __forceinline T J_(T v) { return v ? v : v; }  // FILLER: no-op join helper, see the marked use
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
};
struct Game;
struct Color;
struct Sprite {
    char pad0[0x30];
    Vec2 size;
    char pad38[8];
    bool enabled;
    __declspec(noalias) void Draw(const Vec2&, const Vec2&, const Color*, int, int, Game*, float);
    __declspec(noalias) void Draw(const Vec2&, const Vec2&, Game*, int, int, float);
    __declspec(noalias) void Quad(const Vec2&, const Vec2&, const Vec2&, const Vec2&,
              const Vec2&, const Vec2&, const Vec2&, const Vec2&, const Color*, Game*, float);
    __declspec(noalias) void Quad(const Vec2&, const Vec2&, const Vec2&, const Vec2&,
              const Vec2&, const Vec2&, const Vec2&, const Vec2&, Game*, float);
};
struct Sprites {
    int allocator;
    Sprite **first, **last, **end;
    Sprite* operator[](unsigned n) { return first[n]; }
    __declspec(noalias) unsigned Count();                         // 0x8fcd10
};

namespace sr {
struct HUDEssence {
    char pad0[0x10];
    Vec2 scale;
    Game* game;
    char pad1c[0xc8 - 0x1c];
    float height, gap, rows;
    void DrawSegments(Vec2, int, const Color*, Sprites&, Sprites&);
};

// FUNCTION: 00934060
void HUDEssence::DrawSegments(Vec2 pos, int count, const Color* color, Sprites& single, Sprites& parts)
{
    if (count < 1) return;
    Vec2 factor = scale;
    if (count == 1) {
        for (unsigned i = 0; i < single.Count(); ++i) {
            if (color)
                single[i]->Draw(pos, factor, color, 1, 1, game, -1.0f);
            else
                single[i]->Draw(pos, factor, game, 1, 1, -1.0f);
        }
        return;
    }

    Vec2 p[4], uv[4];
    uv[3].x = uv[0].x = 0;
    uv[2].x = uv[1].x = 1.0f;
    p[3].x = p[0].x = pos.x;
    float middle = (count - 2) * height + (count - 1) * gap;
    uv[1].y = uv[0].y = 0;
    p[1].y = p[0].y = pos.y;
    for (unsigned i = 0; i < parts.Count(); ++i) {
        Sprite* s = parts[i];
        if (!s->enabled) continue;
        Vec2 size = s->size;
        if (size.y == 0.0f) continue;
        uv[3].y = uv[2].y = height / size.y;
        p[2].x = p[1].x = p[0].x + size.x * factor.x;
        p[3].y = p[2].y = pos.y + factor.y * height;
        if (color)
            s->Quad(p[0],p[1],p[2],p[3],uv[0],uv[1],uv[2],uv[3],color,game,-1.0f);
        else
            s->Quad(p[0],p[1],p[2],p[3],uv[0],uv[1],uv[2],uv[3],game,-1.0f);
    }
    pos.y += J_(height) * factor.y;  // FILLER: J_ only shifts the symbol numbering so this product gets the original x87 operand order
    p[1].y = p[0].y = pos.y;
    for (unsigned i = 0; i < parts.Count(); ++i) {
        Sprite* s = parts[i];
        if (!s->enabled) continue;
        Vec2 size = s->size;
        if (size.y == 0.0f) continue;
        uv[1].y = uv[0].y = height / size.y;
        uv[3].y = uv[2].y = (height + middle) / size.y;
        p[2].x = p[1].x = p[0].x + factor.x * size.x;
        p[3].y = p[2].y = pos.y + factor.y * middle;
        if (color)
            s->Quad(p[0],p[1],p[2],p[3],uv[0],uv[1],uv[2],uv[3],color,game,-1.0f);
        else
            s->Quad(p[0],p[1],p[2],p[3],uv[0],uv[1],uv[2],uv[3],game,-1.0f);
    }
    pos.y += middle * factor.y;
    p[1].y = p[0].y = pos.y;
    for (unsigned i = 0; i < parts.Count(); ++i) {
        Sprite* s = parts[i];
        if (!s->enabled) continue;
        Vec2 size = s->size;
        if (size.y == 0.0f) continue;
        double offset = (height + gap) * (rows - 1.0);
        uv[1].y = uv[0].y = (float)(offset / size.y);
        uv[3].y = uv[2].y = (float)((height + offset) / size.y);
        p[2].x = p[1].x = p[0].x + factor.x * size.x;
        p[3].y = p[2].y = pos.y + factor.y * height;
        if (color)
            s->Quad(p[0],p[1],p[2],p[3],uv[0],uv[1],uv[2],uv[3],color,game,-1.0f);
        else
            s->Quad(p[0],p[1],p[2],p[3],uv[0],uv[1],uv[2],uv[3],game,-1.0f);
    }
}
}
