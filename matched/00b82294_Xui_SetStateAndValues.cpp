// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the whole fill of a figure: kind, colour or gradient stops, rotation, scale and translation.
// NAME: XuiFill_Set
struct Vec2 { float x, y; };

struct Holder {
    void FreeAndNull();
    long Copy(void* a, int b);
    void SetEnabledFlagAndForward(int enable);
};

struct XuiObj {
    char pad_0[0xc];
    int value;          // +0xc
    char pad_10[0x14 - 0x10];
    Holder holder;      // +0x14
    char pad_15[0x28 - 0x15];
    Vec2 v28;           // +0x28
    char pad_30[0x34 - 0x30];
    Vec2 v34;           // +0x34
    char pad_3c[0x40 - 0x3c];
    float f40;          // +0x40
    char pad_44[0x84 - 0x44];
    unsigned flags;     // +0x84
    int mode;           // +0x88
    long SetStateAndValues(int mode, int value, void* a, int b, float f, const Vec2* p, const Vec2* q);
};

// FUNCTION: 00b82294
long XuiObj::SetStateAndValues(int m, int v, void* a, int b, float f, const Vec2* p, const Vec2* q)
{
    flags |= 3;
    switch (m) {
    case 0:
        break;
    case 1:
        value = v;
        break;
    case 2:
    case 3: {
        holder.FreeAndNull();
        long hr = holder.Copy(a, b);
        if (hr < 0) return hr;
        holder.SetEnabledFlagAndForward(m == 3);
        break;
    }
    default:
        mode = 0;
        return 0x80070057;
    }
    f40 = f;
    mode = m;
    v34.x = p->x;
    v34.y = p->y;
    v28.x = q->x;
    v28.y = q->y;
    return 0;
}
