// STATUS: MATCH
// NAME: sr::SrGameDataPipe::DeletingDestructor
// DOES: [Network] Destroys a pipe for game data and frees its memory if asked to.
extern "C" __declspec(dllimport) void __cdecl Wrap_FreeWithAllocator5157(void* p);
struct PH5157 {
    virtual ~PH5157();
    static void operator delete(void* p) { Wrap_FreeWithAllocator5157(p); }
};
// FUNCTION: 007603c0
PH5157::~PH5157() {}
