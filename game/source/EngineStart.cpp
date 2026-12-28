// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EngineStart.cpp - starts and ends the parts of the engine that everything else needs: encryption, memory, log and clocks, and the thread
// that reads files. The names are guesses.
// Range in the exe: 0x006749b0-0x00674baa.
#include "EngineStart.h"
#include "ReadThread.h"
#include "SharedString.h"

extern "C"
{
__declspec(dllimport) void* __stdcall CreateEventA(void* security, int isManual, int isSet, const char* name);
__declspec(dllimport) int   __stdcall CloseHandle(void* handle);
}

void StartEncryption();                                                // 0x004879f0
void EndEncryption();                                                  // 0x00487630
void StartMemory();                                                    // 0x00466360
void EndMemory();                                                      // 0x00466570
void StartCounters();                                                  // 0x0048a670
void EndCounters();                                                    // 0x0048a6c0
void StartLogChannels();                                               // 0x00472460
void EndLogChannels();                                                 // 0x004723f0
void StartClocks(float unknown0, float unknown1);                      // 0x00671c50
void EndClocks();                                                      // 0x00671b10
void FreeHiddenNumbers();                                              // 0x004b5760
void UnknownEnd();                                                     // 0x00466390  calls a function of a global object
void OnReadThreadStarted();                                            // 0x00678280  both empty
void OnReadThreadEnd();                                                // 0x00678290

extern SharedWString* g_wideRootFolder;                                // 0x01276684

static int             s_numUsers;                                     // 0x0193da90
static IO::ReadThread* s_readThread;                                   // 0x0193da98
void*                  g_frameEvent;                                  // 0x0126b684  is set at the start, and by each frame of the menus; who waits is not known

// Starts the basic parts of the engine at the first call: encryption, thread memory, log and memory pools; counts its users.
// FUNCTION: 006749b0 ?StartEngineBasics@@YAHMM@Z
int StartEngineBasics(float unknown0, float unknown1)
{
    if (s_numUsers++ == 0)
    {
        StartEncryption();
        StartMemory();
        StartCounters();
        StartLogChannels();
        StartClocks(unknown0, unknown1);
        g_frameEvent = CreateEventA(0, 0, 1, 0);
    }
    return s_numUsers;
}

// Shuts the basic parts of the engine down when their last user lets go.
// FUNCTION: 00674a10 ?EndEngineBasics@@YAHXZ
int EndEngineBasics()
{
    if (--s_numUsers == 0)
    {
        CloseHandle(g_frameEvent);
        g_frameEvent = 0;
        FreeHiddenNumbers();
        EndClocks();
        EndLogChannels();
        UnknownEnd();
        EndCounters();
        EndMemory();
        EndEncryption();
    }
    return s_numUsers;
}

// Ends the thread that reads files and deletes its object.
// FUNCTION: 00674a60 ?EndReadThread@@YAXXZ
void EndReadThread()
{
    OnReadThreadEnd();
    delete s_readThread;
    s_readThread = 0;
}

// Returns the global 32-bit value at 0x193da98.
// FUNCTION: 00674a90 ?GetReadThread@@YAPAVReadThread@IO@@XZ
IO::ReadThread* GetReadThread()
{
    return s_readThread;
}

// Creates and starts the thread that reads files.
// FUNCTION: 00674aa0 ?StartReadThread@@YAXK@Z
void StartReadThread(unsigned long processor)
{
    s_readThread = new IO::ReadThread(ToUtf8(*g_wideRootFolder).GetText(), *g_wideRootFolder);
    s_readThread->Start(processor, 0, 0, Generic::Thread::Main);
    OnReadThreadStarted();
}
