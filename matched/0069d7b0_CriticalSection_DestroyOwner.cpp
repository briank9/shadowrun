// STATUS: MATCH
// DOES: [Network] Destroys the list of matches found in the local network.
// NAME: AdvertisedGameList_Destroy
struct CriticalSection;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
__declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection*);
}
struct CriticalSection {
  char data[24];
  ~CriticalSection() { DeleteCriticalSection(this); }
};
struct Resource {
  char data[8];
  void Cleanup();
};
struct Owner {
  char pad[12];
  unsigned count;
  Resource resource;
  CriticalSection lock;
  ~Owner();
};

// FUNCTION: 0069d7b0 ??1Owner@@QAE@XZ
Owner::~Owner() {
  if (count)
    --count;
  EnterCriticalSection(&lock);
  resource.Cleanup();
  LeaveCriticalSection(&lock);
}
