// STATUS: MATCH
extern int g_csrBasicTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);
struct CSRBasicTrainingLoading { void ctor_dtor(); };
// FUNCTION: 004185b0
int __stdcall CSRBasicTrainingLoading_ScalarDtor(CSRBasicTrainingLoading* p) {
    if (p != 0) {
        p->ctor_dtor();
        Mem_FreeOrRelease(p, g_csrBasicTag);
    }
    return 0;
}
