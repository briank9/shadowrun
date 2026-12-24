// STATUS: MATCH
// DOES: [Files] Writes a block of 4x4 cells of the AI map as text.
// NAME: gaia::AIMap::Block::WriteText
struct Output {
    int count, capacity;
    char** lines;
};
struct FieldA {
    char data[0x20];
    void serialize(Output*, int*);
};
struct FieldB {
    void serialize(Output*, int*);
};
extern const char g_rectFormat[];
extern void format(char**, const char*, ...);
struct Rect {
    unsigned short left, top, right, bottom;
    FieldA a;
    FieldB b;
    void serialize(Output*, int*);
};

// FUNCTION: 005fd970
void Rect::serialize(Output* out, int* pos) {
    int line = (*pos)++;
    format(out->lines + line, g_rectFormat, left, top, right, bottom);
    a.serialize(out, pos);
    b.serialize(out, pos);
}
