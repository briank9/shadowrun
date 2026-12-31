// The functions of the sound engine Wwise that the game calls. Only the calls are known; the engine itself is not part of these files.
#pragma once

#include "GameMath.h"

namespace Adept
{
class SoundStreams;
class WSoundIO;
}
struct SoundPlace;
struct SoundEnvironment;

namespace AK
{
enum { kResultSuccess = 1 };

namespace SoundEngine
{
// Runs in the thread of the engine at the end of a sound.
typedef void (*Callback)(unsigned long what, unsigned long event, unsigned long playing, unsigned long object, void* data,
                         void* info, unsigned long infoSize);
typedef void (*BankCallback)(unsigned long bank, int result, int pool, void* data);

const unsigned long kNoObject = 0xffffffff;
const unsigned long kNoEvent = 0xffffffff;

// 0 when it did not work.
unsigned long PostEvent(const wchar_t* event, unsigned long object, unsigned long flags, Callback callback, void* data, void* info);   // 0x0098ceb0
unsigned long PostEvent(unsigned long event, unsigned long object, unsigned long flags);   // 0x0098d760
unsigned long EventNameToID(const wchar_t* event);                     // 0x0098b7a0
unsigned long EnvNameToID(const wchar_t* environment);                 // 0x0098b5b0
int SetState(const wchar_t* group, const wchar_t* state);              // 0x0098d6c0
int SetSwitch(const wchar_t* group, const wchar_t* state, unsigned long object);   // 0x0098d620
int SetRTPCValue(const wchar_t* name, float value, unsigned long object);          // 0x0098c170

int RegisterGameObj(unsigned long object);                             // 0x0098b7f0
int RegisterGameObj(unsigned long object, const char* name);           // 0x0098b830
int UnregisterGameObj(unsigned long object);                           // 0x0098b890
int SetPosition(unsigned long object, const SoundPlace& place, unsigned long listener);   // 0x0098b300
int SetActiveListeners(unsigned long object, unsigned long listeners); // 0x0098b350
int SetGameObjectDryLevelValue(unsigned long object, float level);     // 0x0098b680
int SetObjectObstructionAndOcclusion(unsigned long object, unsigned long listener, float obstruction, float occlusion);   // 0x0098b710
int SetGameObjectEnvironmentsValues(unsigned long object, const SoundEnvironment* environments, unsigned long count);     // 0x0098b630

int LoadBank(const wchar_t* name, long pool, int& state, unsigned long& bank);   // 0x0098c230  waits until the bank is there
int LoadBank(const void* data, unsigned long size, BankCallback callback, void* callbackData, long pool, unsigned long& bank);   // 0x0098bb00
int UnloadBank(const wchar_t* name, int* pool, unsigned long flags);   // 0x0098c9a0
// Only the settings that the game changes have a name here.
struct Settings
{
    unsigned m_unknown00[3];                                           // +0x00
    unsigned m_poolSize;                                               // +0x0c
    unsigned m_streamPoolSize;                                         // +0x10
    unsigned m_unknown14[2];                                           // +0x14
};
struct WindowsSettings
{
    void*          m_window;                                           // +0x00
    unsigned       m_unknown04[2];                                     // +0x04
    unsigned       m_poolSize;                                         // +0x0c
    unsigned       m_poolSize2;                                        // +0x10
    unsigned short m_unknown14;                                        // +0x14
    bool           m_unknown16;                                        // +0x16
};
void GetDefaultInitSettings(Settings& settings);                       // 0x0098b280
void GetDefaultPlatformInitSettings(WindowsSettings& settings);        // 0x0098b2c0
int Init(const Settings& settings, const WindowsSettings& windows);    // 0x0098d840
// The plug-ins are the effects and sources that the engine does not have by itself.
typedef void* (*PluginFunction)(void* allocator);
enum { kSourcePlugin = 2, kEffectPlugin = 3 };
int RegisterPlugin(int kind, unsigned long company, unsigned long number, PluginFunction create, PluginFunction createSettings);   // 0x0098b2e0
int RenderAudio();                                                     // 0x0098b2d0
void Term();                                                           // 0x0098d360
}

namespace StreamMgr
{
// How the engine reads its files in the background.
struct DeviceSettings
{
    unsigned m_blockSize;                                              // +0x00
    unsigned m_memorySize;                                             // +0x04
    unsigned m_scheduler;                                              // +0x08
    unsigned m_unknown0C;                                              // +0x0c
    float    m_bufferedTime;                                           // +0x10  in milliseconds
    int      m_threadPriority;                                         // +0x14
};
// Reads the files that the hook opens.
struct Settings
{
    Adept::WSoundIO* m_files;                                          // +0x00
    unsigned         m_blockSize;                                      // +0x04
};
Adept::SoundStreams* Create(const Settings& settings);                 // 0x009d9cf0
extern void* g_streams;                                                // 0x0195b44c  0 before the engine is ready
int CreateDevice(const DeviceSettings& settings);                      // 0x009d9fb0
int DestroyDevice(unsigned device);                                    // 0x009d9e60
}

namespace MemoryMgr
{
struct Settings
{
    unsigned m_maxPools;                                               // +0x00
};
int Init(Settings& settings);                                          // 0x009d94c0
int CreatePool(void* memory, unsigned long size, unsigned long blockSize, unsigned long kind, unsigned long alignment);   // 0x009d94f0
void SetPoolName(long pool, const wchar_t* name);                      // 0x009d8d20
int DestroyPool(long pool);                                            // 0x009d9660
void Term();                                                           // 0x009d9380
}
}

// Where a sound comes from.
struct SoundPlace
{
    Vec3 m_position;                                                   // +0x00
    Vec3 m_velocity;                                                   // +0x0c
    Vec3 m_direction;                                                  // +0x18
};

// How much echo of which kind a sound has.
struct SoundEnvironment
{
    unsigned long m_environment;                                       // +0x00
    float         m_echo;                                              // +0x04
    float         m_unknown08;                                         // +0x08
};
