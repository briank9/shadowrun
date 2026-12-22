// STATUS: MATCH
// sr::HUDElement::vf10: draws the element's image, its parts (scaled up when a part is wider than 320 units) and, while
// flashing, an overlay whose alpha fades in, holds, fades out and waits.
// DOES: [HUD] Draws a HUD element's image and parts, plus an overlay that fades in and out while it flashes.
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(const Vec2& v) : x(v.x), y(v.y) {}
    Vec2(float a, float b) : x(a), y(b) {}
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color(const Color& v) : r(v.r), g(v.g), b(v.b), a(v.a) {}
};
struct Size { float x, y; };
struct HUD {
    char pad[0x464];
    bool alternate;
    char pad465[0xf];
    Size size;
    void Layout(const Vec2&, int, int, Vec2&, const Vec2&);    // 0x78bb50
    void Layout(const Vec2&, int, int, Vec2&);                 // 0x78cdd0
};
struct Sprite {
    char pad[0x30];
    Vec2 size;
    void Draw(const Vec2&, const Vec2&, const Color&, int, int, HUD*, float);
    void Draw(const Vec2&, const Vec2&, HUD*, int, int, float);
    void Quad(const Vec2&, const Vec2&, const Vec2&, const Vec2&, const Color&, HUD*, float);
    void Quad(const Vec2&, const Vec2&, const Vec2&, const Vec2&, HUD*, float);
};
struct Clock { char pad[0x30]; double now; };
struct Manager { char pad[0x24]; bool fixedSize; };
extern Clock* g_clock;
extern Manager* g_manager;
extern const Vec2 g_unit;
struct Part {
    Vec2 offset, size;
    Sprite* image;
};
struct Parts {
    int allocator;
    Part *first, *last, *end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
    Part& operator[](unsigned i) { return first[i]; }
};

namespace sr {
struct HUDElement {
    char pad[0xc];
    bool visible, showAlternate, showNormal;
    Vec2 scale;
    HUD* owner;
    Vec2 unused, position;
    int horizontal, vertical;
    Sprite* image;
    Parts parts;
    double start, fadeIn, fadeOut, delay;
    Color tint;
    int state, limit, count;
    bool flashing;
    Sprite* overlay;
    Vec2 fallback, overlayPosition;
    int overlayX, overlayY;
    void vf10(const Color* color, bool center);
};

// FUNCTION: 0079d730
void HUDElement::vf10(const Color* color, bool center) {
    bool alternate = owner->alternate;
    if ((alternate && !showAlternate) || (!alternate && !showNormal)) return;
    if (!visible) return;
    Vec2 base = scale;
    Vec2 pos;
    owner->Layout(position, horizontal, vertical, pos, scale);
    if (center && !g_manager->fixedSize) {
        Size screen = owner->size;
        pos.x = float(screen.x * 0.5 - (640.0 - pos.x));
        pos.y = float(screen.y * 0.5 - (360.0 - pos.y));
    }
    if (color)
        image->Draw(pos, g_unit, *color, horizontal, vertical, owner, -1.0f);
    else
        image->Draw(pos, g_unit, owner, horizontal, vertical, -1.0f);

    Vec2 factor = base;
    bool wide = false;
    if (!horizontal && !vertical) {
        for (unsigned i = 0; i < parts.size(); ++i) {
            Part& part = parts[i];
            if (part.size.x > 320.0f) wide = true;
        }
        if (wide) {
            Size screen = owner->size;
            double x = screen.x / 1280.0, y = screen.y / 720.0;
            factor.x *= (x > y ? x : y);
            factor.y *= (x > y ? x : y);
        }
    }
    for (unsigned i = 0; i < parts.size(); ++i) {
        Part& part = parts[i];
        Vec2 corners[4];
        Vec2 &a = corners[0], &b = corners[1], &c = corners[2], &d = corners[3];
        Vec2 offset = part.offset;
        offset.x = float(double(offset.x) * factor.x);
        offset.y = float(double(offset.y) * factor.y);
        Vec2 origin;
        origin.x = float(double(offset.x) + pos.x);
        origin.y = float(double(offset.y) + pos.y);
        if (horizontal == 0)
            a.x = origin.x - part.size.x * 0.5 * factor.x;
        else if (horizontal == 2)
            a.x = origin.x + part.size.x * factor.x;
        else
            a.x = origin.x;
        if (vertical == 0)
            a.y = origin.y - part.size.y * 0.5 * factor.y;
        else if (vertical == 2)
            a.y = origin.y + part.size.y * factor.y;
        else
            a.y = origin.y;
        b.x = part.size.x * factor.x + a.x;
        b.y = a.y;
        c.x = b.x;
        c.y = part.size.y * factor.y + a.y;
        d.x = a.x;
        d.y = c.y;
        if (color)
            part.image->Quad(a, b, c, d, *color, owner, -1.0f);
        else
            part.image->Quad(a, b, c, d, owner, -1.0f);
    }

    if (flashing) {
        owner->Layout(overlayPosition, overlayX, overlayY, pos);
        Vec2 corners[4];
        Vec2 &a = corners[0], &b = corners[1], &c = corners[2], &d = corners[3];
        if (overlay->size.x == 0.0f && overlay->size.y == 0.0f) {
            a = pos;
            b.x = float(double(fallback.x) * base.x + pos.x);
            b.y = pos.y;
            c.x = b.x;
            c.y = float(double(fallback.y) * base.y + pos.y);
            d.y = c.y;
        } else {
            a = pos;
            b.x = float(double(base.x) * overlay->size.x + pos.x);
            b.y = pos.y;
            c.x = b.x;
            c.y = float(double(overlay->size.y) * base.y + pos.y);
            d.y = c.y;
        }
        d.x = pos.x;
        Color col = tint;
        const double low = double(0.15f);
        switch (state) {
        case 0: {
            float t = float(double(float(g_clock->now - start)) / float(fadeIn));
            if (t >= 1.0f) {
                state = 3;
                t = 1.0f;
                start = g_clock->now;
            }
            col.a = float((col.a - col.a * low) * t + col.a * low);
            break;
        }
        case 1: {
            float t = float(double(float(g_clock->now - start)) / float(fadeOut));
            if (t >= 1.0f) {
                state = 2;
                t = 1.0f;
                start = g_clock->now;
            }
            col.a = float(float(1.0 - t) * (col.a - col.a * low) + col.a * low);
            break;
        }
        case 2:
            col.a = float(col.a * low);
            if (g_clock->now - start >= delay) {
                state = 0;
                start = g_clock->now;
                if (++count > limit) flashing = false;
            }
            break;
        case 3:
            if (g_clock->now - start >= delay) {
                state = 1;
                start = g_clock->now;
            }
            break;
        }
        overlay->Quad(a, b, c, d, col, owner, -1.0f);
    }
}
}
