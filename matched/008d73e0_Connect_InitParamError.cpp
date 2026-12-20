// STATUS: PARTIAL 12.3%
// FLAGS: /O2 /Gy
// FUNCTION: 0x008d73e0
struct HandleEntry {
    void* obj;
    unsigned int handle;
};
extern "C" HandleEntry g_HandleTable_11e8cf0[];
struct ErrorData {
    char pad0[0xd4];
    unsigned int hD4;
    char padD8[8];
    unsigned int* arrE0;
    int countE4;
};
struct Node_8d73e0 {
    void Wrap_HandleAssignNodeRef(void* arg);
};
struct ParamErrorBase {
    char pad0[0x10];
    ErrorData* data;
    int Ctor(ParamErrorBase** pp, int p2);
};
int __cdecl Connect_InitParamError(ParamErrorBase** pp, int p2) {
    ErrorData* d = (*pp)->data;
    int res = (*pp)->Ctor(pp, p2);
    unsigned int h = d->hD4;
    HandleEntry e = g_HandleTable_11e8cf0[h & 0xffff];
    void* target = (e.handle == h) ? e.obj : 0;
    for (int i = 0; i < d->countE4; ++i) {
        unsigned int eh = d->arrE0[i];
        HandleEntry ee = g_HandleTable_11e8cf0[eh & 0xffff];
        if (ee.handle == eh && ee.obj != 0) {
            ((Node_8d73e0*)ee.obj)->Wrap_HandleAssignNodeRef(target);
        }
    }
    return res;
}
