// STATUS: MATCH
// DOES: [Containers] Takes over the array of another list and leaves that one empty; frees the own array first.
extern int g_vecFreeTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct VecOwner {
    void* data;
    int count;
    void MoveAssign(VecOwner* src);
};
// FUNCTION: 00948a80
void VecOwner::MoveAssign(VecOwner* src) {
    if (count > 0) {
        Mem_FreeOrRelease(data, g_vecFreeTag);
    }
    count = src->count;
    data = src->data;
    src->count = 0;
    src->data = 0;
}
