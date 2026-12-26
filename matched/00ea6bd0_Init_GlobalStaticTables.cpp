// STATUS: MATCH
// DOES: [Rendering] Runs once at the start of the program: fills the table of seven small records at 01106000 with a text, an empty colour and three numbers each. What the table is for is not known.
// NAME: Init_RenderSlotTableB
struct WString {
    wchar_t* data;
    WString(const wchar_t* text);                     // 0x467320
    ~WString();
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Slot {
    int id;
    WString name;
    Vec4 bounds;
    int first;
    int index;
    int last;
};

// FUNCTION: 00ea6bd0
Slot g_staticSlots[] = {
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, -1, 0 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 11, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 15, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 14, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 19, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 16, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, -1, 1 }
};
