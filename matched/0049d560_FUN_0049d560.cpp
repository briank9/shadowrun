// STATUS: PARTIAL 63.3%
// FLAGS: /O2 /Gy
// FUNCTION: 0x0049d560
extern "C" void* g_heap_49d560;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Node { int next; };
struct Obj_49d560 {
    int f0;
    Node* head;
    int count;
    char cs[24];
    void Helper_49c410(int* out, int a, Node* b);
    void Destroy();
};
void Obj_49d560::Destroy() {
    DeleteCriticalSection(cs);
    int tmp;
    Helper_49c410(&tmp, head->next, head);
    Mem_FreeOrRelease(head, g_heap_49d560);
    head = 0;
    count = 0;
}
