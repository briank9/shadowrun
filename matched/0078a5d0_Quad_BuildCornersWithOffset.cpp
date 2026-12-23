// STATUS: MATCH
// DOES: [Rendering] Queues one textured quad for drawing: four corners moved by the object's offset, four texture coordinates and one colour.
// NOTE: J_ is a value join that adds no code; it, X() and the off reference (declared after temp) only steer the operand order of three x sums.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec2 {
    float x, y;
    Vec2() {}
    float X() const { return x; }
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

struct Quad {
    char pad[0x10];
    Handle texture;
    char pad2[0x24];
    Vec2 offset;
    bool enabled;
    void BuildCornersWithOffset(const Vec2&, const Vec2&, const Vec2&, const Vec2&,
                                const Vec2&, const Vec2&, const Vec2&, const Vec2&,
                                const Color&, void*, float);
};

// FUNCTION: 0078a5d0
void Quad::BuildCornersWithOffset(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d,
                                  const Vec2& ta, const Vec2& tb, const Vec2& tc, const Vec2& td,
                                  const Color& color, void* source, float depth)
{
    if (enabled && texture.Lookup()) {
        Command* command = g_queue->NewCommand();
        Vec2 uv[4] = {ta, tb, tc, td};
        Color colors[4] = {color, color, color, color};
        Vec2 temp[4];
        const Vec2& off = offset;
        temp[0].x = a.x + off.x;
        temp[0].y = a.y + off.y;
        temp[1].x = off.X() + J_(&b)->x;
        temp[1].y = b.y + off.y;
        temp[2].x = c.x + J_(&off.x)[0];
        temp[2].y = c.y + off.y;
        temp[3].x = d.X() + J_(&off.x)[0];
        temp[3].y = d.y + off.y;
        Vec2 pos[4] = {temp[0], temp[1], temp[2], temp[3]};
        command->Init(pos, colors, uv, depth, texture, source);
        g_queue->Push(command);
    }
}
