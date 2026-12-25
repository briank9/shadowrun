// STATUS: MATCH
// NAME: sr::SrLiveAdvertisedGame::DeletingDestructor
// DOES: [Network] Destroys an object of the class sr::SrLiveAdvertisedGame and frees its memory if asked to: sets the vtable, destroys the part at offset 0x44 and frees the memory.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_011e86d8;

struct LiveAdvSub {
    ~LiveAdvSub() throw();
};

namespace sr {
struct SrLiveAdvertisedGame {
    virtual ~SrLiveAdvertisedGame() throw();
    static void operator delete(void* p) throw() { Mem_FreeOrRelease(p, g_011e86d8); }
    char pad_4[0x44 - 4];
    LiveAdvSub sub;
};
}

// FUNCTION: 0073b1e0
sr::SrLiveAdvertisedGame::~SrLiveAdvertisedGame() throw()
{
}
