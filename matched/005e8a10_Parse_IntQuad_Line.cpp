// STATUS: 93.9% only "add esp,0x18" scheduled 2 stores earlier than original
extern "C" __declspec(dllimport) int swscanf_s(const wchar_t*, const wchar_t*, ...);

struct Lines {
    int pad0;
    int pad4;
    wchar_t** lines;
};

struct Int3 {
    int x, y, z;
    bool Parse(Lines* src, int* idx);
};

struct IntQuad {
    Int3 head;
    Int3 items[16];
    int w;
    bool Parse(Lines* src, int* idx);
};

// FUNCTION: 005e8a10
bool IntQuad::Parse(Lines* src, int* idx)
{
    int line = (*idx)++;
    bool ok = true;
    int a, b, c;
    swscanf_s(src->lines[line], L"%d %d %d %d", &w, &a, &b, &c);
    head.x = a;
    head.y = b;
    head.z = c;
    for (int i = 0; i < 16; i++)
        ok &= items[i].Parse(src, idx);
    return ok;
}
