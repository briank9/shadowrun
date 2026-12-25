// STATUS: MATCH
// NAME: FPStateSaver::~FPStateSaver
// DOES: [Rendering] Destroys an object that remembers a drawing state; the base part does nothing more.
extern char g_vftable_FPStateSaver[];

struct FPStateSaver {
    void* vftable;
    void ctor_dtor();
};

// FUNCTION: 00531ed0
void FPStateSaver::ctor_dtor()
{
    this->vftable = (void*)g_vftable_FPStateSaver;
}
