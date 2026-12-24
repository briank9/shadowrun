// STATUS: MATCH
// DOES: [Files] Goes to another place in an open menu file.
// NAME: CSRResourceReader::Seek
struct Pos {
    char pad_0[0x18];
    int pos;
    int size;
};

struct CSRResourceReader {
    virtual void v0();
    int vf07(Pos* p, int whence, int off);
};

// FUNCTION: 0045c810
int CSRResourceReader::vf07(Pos* p, int whence, int off)
{
    switch (whence) {
    case 4:
        p->pos = p->size - off;
        return 0;
    case 2:
        p->pos += off;
        return 0;
    case 1:
        { Pos* q = p ? p : p; q->pos = off; }
    }
    return 0;
}