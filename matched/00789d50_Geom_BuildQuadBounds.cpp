// STATUS: MATCH
// DOES: [HUD] Draws a picture with four free corners in one colour.
// NAME: HUDPicture_DrawCorners
struct Vec2 {
    float x, y;
};
struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color(const Color& c) : r(c.r), g(c.g), b(c.b), a(c.a) {}
};
struct Handle {
    int id;
    void* Lookup();
};
struct Command {
    void Init(const Vec2*, const Color*, const Vec2*, float depth, const Handle&, void*);
};
struct Queue {
    Command* NewCommand();
    void Push(Command*);
};
extern Queue* g_queue;

struct Geom {
    char pad[0x10];
    Handle texture;
    char pad2[0xc];
    float left, top, right, bottom;
    char pad3[8];
    Vec2 offset;
    bool enabled;
    void BuildQuadBounds(const Vec2&, const Vec2&, const Vec2&, const Vec2&,
                         const Color&, void*, float);
};

// FUNCTION: 00789d50
void Geom::BuildQuadBounds(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d,
                           const Color& color, void* source, float depth)
{
    if (enabled && texture.Lookup()) {
        Command* command = g_queue->NewCommand();
        Vec2 uv[4];
        uv[0].x = left;
        uv[1].x = right;
        uv[2].x = right;
        uv[3].x = left;
        uv[0].y = top;
        uv[1].y = top;
        uv[2].y = bottom;
        uv[3].y = bottom;
        Color colors[4] = {color, color, color, color};
        Vec2 temp[4] = {{a.x + offset.x, a.y + offset.y}, {b.x + offset.x, b.y + offset.y}, {c.x + offset.x, c.y + offset.y}, {d.x + offset.x, d.y + offset.y}};
        Vec2 pos[4] = {temp[0], temp[1], temp[2], temp[3]};
        command->Init(pos, colors, uv, depth, texture, source);
        g_queue->Push(command);
    }
}
