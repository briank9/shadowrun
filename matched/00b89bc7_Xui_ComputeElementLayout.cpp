// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Places a menu element anew by its anchors after its parent has got another size (the source shows the loop over the children).
// NAME: XuiElement_LayoutAnchored
struct Vec3 { float x, y, z; };
typedef void* Handle;
struct Element {
    Handle handle;
    char pad_4[0x18 - 4];
    Element* child;
    char pad_1c[4];
    Element* next;
    char pad_24[0x38 - 0x24];
    Vec3 scale;
    char pad_44[0x54 - 0x44];
    Vec3 pivot;
    char pad_60[0xec - 0x60];
    unsigned state;
    Vec3 origin;
    float width, height;
    float parentWidth, parentHeight;
    float scaleX, scaleY;
    int ApplyToChildren(float width, float height);
};
extern void* g_elementClass;
Handle __stdcall ResolveHandle(Handle, void*);
int __stdcall Resource_GetByHandle(Handle, Element**);
int __stdcall GetAnchors(Handle, unsigned*);
int __stdcall SetPosition(Handle, const Vec3*);
int __stdcall SetSize(Handle, float, float);
int __stdcall SetScale(Handle, const Vec3*);

// FUNCTION: 00b89bc7
static __declspec(noinline) int __stdcall Xui_ComputeElementLayout(Handle handle, unsigned anchor, float parentWidth, float parentHeight, int fixed)
{
    Handle h = ResolveHandle(handle, g_elementClass);
    if (!h) return 0x8030000a;
    Element* e;
    Resource_GetByHandle(h, &e);
    if (!e) return 0x8030000a;

    float dx = parentWidth - e->parentWidth;
    float dy = parentHeight - e->parentHeight;
    if (fixed) dx = dy = 0.0f;
    float w = e->width;
    float hgt = e->height;
    Vec3 position = e->origin;
    Vec3 scale = e->scale;

    if ((anchor & 5) == 5) {
        if (anchor & 0x40) {
            if (e->width == 0.0f)
                scale.x = 0.0f;
            else {
                float base = e->width * e->scaleX;
                scale.x = (base + dx) / base * e->scaleX;
            }
            if (e->pivot.x != 0.0f)
                position.x += e->pivot.x * scale.x - e->pivot.x;
        } else {
            if (e->scale.x == 0.0f) w = 0.0f;
            else w += dx / e->scale.x;
        }
    } else if (anchor & 4)
        position.x += dx;
    else if (anchor & 0x10)
        position.x += dx * 0.5f;

    if ((anchor & 10) == 10) {
        if (anchor & 0x80) {
            if (e->height == 0.0f)
                scale.y = 0.0f;
            else {
                float base = e->height * e->scaleY;
                scale.y = (base + dy) / base * e->scaleY;
            }
            if (e->pivot.y != 0.0f)
                position.y += e->pivot.y * scale.y - e->pivot.y;
        } else {
            if (e->scale.y == 0.0f) hgt = 0.0f;
            else hgt += dy / e->scale.y;
        }
    } else if (anchor & 8)
        position.y += dy;
    else if (anchor & 0x20)
        position.y += dy * 0.5f;

    e->state |= 0x10;
    SetPosition(h, &position);
    SetSize(h, w, hgt);
    SetScale(h, &scale);
    e->state &= ~0x10;
    return 0;
}

// 00b89dce calls the static helper with the anchor mask in a register.
int Element::ApplyToChildren(float w, float h)
{
    state |= 0x10;
    int fixed = (state & 0x20) == 0x20;
    for (Element* p = child; p; p = p->next) {
        unsigned anchor;
        if (GetAnchors(p->handle, &anchor) >= 0)
            Xui_ComputeElementLayout(p->handle, anchor, w, h, fixed);
    }
    state &= ~0x10;
    return 0;
}
