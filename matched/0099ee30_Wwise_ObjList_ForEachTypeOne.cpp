// STATUS: MATCH (out-of-line member)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves all running sound paths on to the given time.
// NAME: Wwise::PathMgr_UpdateAll
struct Item {
    int f0;
    int type;
    void Eval(int arg);
};
struct ObjList {
    int f0;
    int f4;
    Item** begin;
    Item** end;
    void ForEachTypeOne(int arg);
};
// FUNCTION: 0099ee30
void ObjList::ForEachTypeOne(int arg) {
    for (Item** p = begin; p != end; ++p) {
        if ((*p)->type == 1) {
            (*p)->Eval(arg);
        }
    }
}
