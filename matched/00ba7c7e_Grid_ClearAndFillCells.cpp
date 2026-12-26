// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Paints the bar for underlined text into its part of the font texture, with soft upper and lower ends.
// NAME: XuiFont_DrawUnderlineGlyph

extern "C" void* __cdecl memset(void*, int, unsigned int);   // 0x98924c
float __stdcall Xui_Floorf(float f);                            // 0xb88132

struct LockedRect { int Pitch; void* pBits; };
struct Rect { long left, top, right, bottom; };

struct Tex {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual long __stdcall LockRect(int face, unsigned level, LockedRect* lr, const Rect* r, unsigned flags);
    virtual long __stdcall UnlockRect(int face, unsigned level);
};

struct Face { int face; };
struct Region {
    Face* face;
    int pad[7];
    unsigned short x, y, w, h;
};

struct Grid {
    int pad[3];
    float start;
    int pad10;
    float end;
    Region* region;
};

// FUNCTION: 00ba7c7e
long __stdcall Grid_ClearAndFillCells(Tex* tex, Grid* g)
{
    Rect rc;
    LockedRect lr;
    rc.left = g->region->x;
    rc.top = g->region->y;
    rc.right = g->region->w + rc.left;
    rc.bottom = g->region->h + rc.top;
    long hr = tex->LockRect(g->region->face->face, 0, &lr, &rc, 0);
    if (hr < 0)
        return hr;
    {
        for (unsigned short i = 0; i < g->region->h; i++)
            memset((char*)lr.pBits + i * lr.Pitch, 0, g->region->w * 4);
        float s = g->start;
        unsigned short first = (short)Xui_Floorf(s) + 2;
        float len = g->end - g->start;
        unsigned short last = (short)Xui_Floorf(len) + first;
        for (unsigned short y = first; y < last; y++) {
            unsigned char a = (unsigned char)((len - (int)(y - first) > 1.0f ? 1.0f : len - (int)(y - first)) * 255.0);
            for (unsigned short x = 3; x < g->region->w - 3; x++)
                ((unsigned*)((char*)lr.pBits + y * lr.Pitch))[x] = (a << 24) | 0xffffff;
        }
        tex->UnlockRect(g->region->face->face, 0);
    }
    return hr;
}
