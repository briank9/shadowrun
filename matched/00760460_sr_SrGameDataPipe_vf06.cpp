// STATUS: MATCH
// NAME: sr::SrGameDataPipe::Release
// DOES: [Network] Destroys a pipe for game data and frees its memory, unless it is null; virtual function 6 of sr::SrGameDataPipe.
// sr::SrGameDataPipe::vf06: deleting-style helper; if non-null, stores the vtable into the base and frees the object.
extern char g_vftable_f484a8;
extern "C" __declspec(dllimport) void __cdecl free(void* p);

struct SrGameDataPipeBase {
  void* vftable;
};

struct SrGameDataPipe {
  SrGameDataPipeBase base;
  void vf06();
};

// FUNCTION: 00760460
void SrGameDataPipe::vf06() {
  if (this != 0) {
    base.vftable = &g_vftable_f484a8;
    free(this);
  }
}
