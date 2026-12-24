// STATUS: MATCH
// DOES: [Effects] Turns the picture parts of a decal from pixels into fractions of the picture.
// NAME: Adept::Decal::NormalizeFrames
struct Device { char pad[0x5c]; unsigned short width; unsigned short height; };
struct DevList { Device* Find(int); };
struct DevHandle { DevList* Lookup(); };
struct Rect4 { float x0, y0, x1, y1; };

struct Class {
    char pad_0[0x48];
    Rect4* rects;     // 48
    int count;        // 4c
    char pad_50[0x14];
    DevHandle dev;    // 64
    bool NormalizeCoords();
};

// FUNCTION: 0050fc00
bool Class::NormalizeCoords()
{
    if (rects->x1 <= 1.0f)
        return true;
    DevList* l = dev.Lookup();
    if (!l)
        return false;
    Device* d = l->Find(0);
    if (!d)
        return false;
    int w = d->width;
    int h = d->height;
    for (int i = 0; i < count; i++) {
        float fw = w;
        float fh = h;
        rects[i].x0 = rects[i].x0 / fw;
        rects[i].y0 = rects[i].y0 / fh;
        rects[i].x1 = rects[i].x1 / fw;
        rects[i].y1 = rects[i].y1 / fh;
    }
    return true;
}
