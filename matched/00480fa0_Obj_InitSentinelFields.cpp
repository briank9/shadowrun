// STATUS: MATCH
// FUNCTION: 00480fa0
int Obj_Alloc_46c750();
struct SentinelObj {
    int pad_0;
    int ptr;
    int count;
    int sentinel;
    SentinelObj* InitSentinelFields(int unused);
};
SentinelObj* SentinelObj::InitSentinelFields(int unused) {
    ptr = Obj_Alloc_46c750();
    count = 0;
    sentinel = -1;
    return this;
}
