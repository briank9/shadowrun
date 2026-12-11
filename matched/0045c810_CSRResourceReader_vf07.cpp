// STATUS: 95.7% case 1 block loads off into eax and p into ecx; original loads p into eax first (switch cases 4,2,1 order right)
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
        p->pos = off;
    }
    return 0;
}