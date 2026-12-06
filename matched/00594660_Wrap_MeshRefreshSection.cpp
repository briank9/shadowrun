// STATUS: MATCH
struct MeshRec {
    int a;
    int b;
};
struct MeshSection {
    void Refresh(MeshRec* x, int y);
};
struct MeshWrap {
    char pad_0[0x30];
    struct Ent {
        char* p;
        int pad;
    } tbl[1];
    void MeshRefreshSection(MeshRec* x, int y);
};
// FUNCTION: 00594660
void MeshWrap::MeshRefreshSection(MeshRec* x, int y)
{
    MeshSection* s = (MeshSection*)(tbl[x->a].p + x->b * 64);
    s->Refresh(x, y);
}
