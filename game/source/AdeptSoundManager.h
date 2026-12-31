// Plays the sounds of the game with the sound engine Wwise. The functions are at 0x004da1a0-0x004e4df0 in the exe.
#pragma once

#include "AdeptCell.h"
#include "Array.h"
#include "CountedLock.h"
#include "HeapAllocator.h"
#include "SoundInstance.h"
#include "Thread.h"
#include <map>
#include <vector>

class SharedWString;
namespace gaia { class CSoundArea; }
namespace Elemental { class Camera; }
struct Matrix4x3;
struct Vec3;

namespace Adept
{
class Entity;
class FData;
class WSoundIO;
// What the engine reads its files with.
class SoundStreams
{
public:
    virtual void Destroy() = 0;
};

// The objects that the sound engine knows. The names are ours.
class SoundObjects
{
public:
    typedef std::map<unsigned long, unsigned long, std::less<unsigned long>,
                     HeapAllocator<std::pair<const unsigned long, unsigned long> > > Map;

    // Finds an object and keeps the map locked as long as it exists.
    class Finder
    {
    public:
        Finder(SoundObjects* objects, const unsigned long& object) : m_objects(objects)
        {
            objects->m_lock.Enter();
            m_place = objects->m_map.find(object);
        }
        ~Finder() { m_objects->m_lock.Leave(); }

        bool IsFound() const { return m_place != m_objects->m_map.end(); }
        void Remove() { m_objects->m_map.erase(m_place); }

    private:
        SoundObjects* m_objects;                                       // +0x00
        Map::iterator m_place;                                         // +0x04
    };

    void Set(const unsigned long& object, unsigned long value)
    {
        m_lock.Enter();
        m_map[object] = value;
        m_lock.Leave();
    }
    void Clear()
    {
        m_lock.Enter();
        m_map.clear();
        m_lock.Leave();
    }

private:
    Map         m_map;                                                 // +0x00
    CountedLock m_lock;                                                // +0x0c
};

class WSoundManager : public Node
{
public:
    WSoundManager(ClassData* classData);                               // 0x004e2f00
    virtual ~WSoundManager();                                          // 0x004e48d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004dbb50
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004dbb80
    // Stops all sounds.
    virtual void Shutdown();                                           // 0x004e1fd0

    // Starts the sound engine. False when it did not work; the game goes on without sound then.
    bool Init(void* window, bool isSwitchedOff, bool hasFewEffects, bool unknown);   // 0x004e4ad0

    static void* Create(HandlePool pool);                              // 0x004e3450
    static void RegisterClass();                                       // 0x004e47c0
    static void UnregisterClass();                                     // 0x004e4d90

    // 0 for none.
    void SetSoundArea(gaia::CSoundArea* soundArea);                    // 0x004da1a0
    // INLINE: 004da1b0 ?GetSoundArea@WSoundManager@Adept@@QBEPAVCSoundArea@gaia@@XZ
    gaia::CSoundArea* GetSoundArea() const { return m_soundArea; }

    // These play the event with the name behind "Play_"; 0 without a name. An object of the game is its own number for the sound
    // engine; with 0 the sound gets a number that is given back at its end. The material, which may be 0, is a switch of the engine.
    WSoundInstance* Play(const wchar_t* name, const Entity* object);   // 0x004e1d30
    WSoundInstance* Play(const wchar_t* name, const Entity* entity, const Entity* object, const wchar_t* material);        // 0x004e1db0
    WSoundInstance* Play(const wchar_t* name, const Matrix4x3* place, const Entity* object, const wchar_t* material);      // 0x004e1e50
    // Plays one sound after another.
    WSoundInstance* PlayList(int count, const wchar_t** names);        // 0x004e1c50
    void PlaySequence(const std::vector<SharedWString, HeapAllocator<SharedWString> >& names);  // 0x004e35c0

    void Update();                                                     // 0x004e3480
    // How loud the kinds of sounds are, from 0 to 10.
    void SetMusicVolume(float volume);                                 // 0x004da1c0
    void SetEffectsVolume(float volume);                               // 0x004da1e0
    void SetAnnouncerVolume(float volume);                             // 0x004da200
    void SetSituationVolume(float volume);                             // 0x004da220
    void SetCombatVolume(float volume);                                // 0x004da240
    void PauseAll();                                                   // 0x004e1ef0
    void ResumeAll();                                                  // 0x004e1f60
    // Every object that has sounds of its own.
    void AddObject(const Entity* object);                              // 0x004e3f20
    void RemoveObject(const Entity* object);                           // 0x004dfc50
    // Switches a group of sounds to one of its states.
    void SetState(const wchar_t* group, const wchar_t* state);         // 0x004da260
    void SetSwitch(const wchar_t* group, const wchar_t* state, const Entity* object);   // 0x004da280
    // A value that the sounds of an object react to, or all sounds when the object is 0.
    void SetValue(const wchar_t* name, float value, const Entity* object);   // 0x004da2a0
    void SetPlace(const Entity* object, const Matrix4x3* place, const Vec3* velocity);   // 0x004ddfd0

    // From where a player hears, a camera or an object; 0 for none.
    void SetListenerObject(int listener, const Entity* object);        // 0x004e3500
    void SetListenerCamera(int listener, const Elemental::Camera* camera);   // 0x004e3560

    bool LoadBank(const void* data, unsigned long size);               // 0x004dbb90
    // One of the files that the engine opens by itself; without the file the bank is in a package.
    bool LoadBank(const SharedWString& name, FData* file);             // 0x004e4540
    void UnloadBank(const SharedWString& name);                        // 0x004e1c00

    static NodeClassData* s_class;                                     // 0x0127902c

private:
    enum { kNumListeners = 2, kNoObject = 0xffffffff };

    static void OnSoundEnd(unsigned long what, unsigned long event, unsigned long playing, unsigned long object, void* data,
                           void* info, unsigned long infoSize);        // 0x004e2820
    // Starts the event and tells the sound about it.
    bool Start(const wchar_t* event, const wchar_t* name, WSoundInstance* sound, unsigned long object);   // 0x004da2d0
    WSoundInstance* Post(const wchar_t* event, const wchar_t* name, const Entity* object, const wchar_t* material,
                         const Matrix4x3* place);                      // 0x004e0f40
    // For events that belong to no object.
    void PostForAll(const wchar_t* event);
    // Numbers for sounds without an object of the game.
    unsigned long TakeNumber();                                        // 0x004dfd00  kNoObject when the engine refuses it
    void ReturnNumber(unsigned long number);                           // 0x004e0eb0
    void ResetObject(unsigned long object);                            // 0x004dbc00
    void SetPlace(unsigned long object, const Matrix4x3& place, const Vec3& velocity, float obstruction, float occlusion,
                  const wchar_t* environment);                         // 0x004dcde0
    void GetDamping(const Matrix4x3* place, float* obstruction, float* occlusion, const wchar_t** environment);
    void UpdateListeners();                                            // 0x004e20e0

    bool                                 m_isMemoryReady;              // +0x0c
    bool                                 m_isOn;                       // +0x0d
    bool                                 m_isSwitchedOff;              // +0x0e
    WSoundIO*                            m_files;                      // +0x10
    SoundStreams*                  m_device;                     // +0x14
    int                                  m_pool;                       // +0x18
    gaia::CSoundArea*                    m_soundArea;                  // +0x1c
    // One for each player who hears something on this machine.
    Array<SharedWString>                 m_areaSoundNames;             // +0x20
    Array<ObjectHandle<WSoundInstance> > m_areaSounds;                 // +0x28
    double                               m_lastTime;                   // +0x30
    Array<bool>                          m_isListening;                // +0x38
    Array<Vec3>                          m_listenerPlaces;             // +0x40
    Array<ObjectHandle<Entity> >         m_listenerObjects;            // +0x48
    Array<ObjectHandle<Elemental::Camera> > m_listenerCameras;         // +0x50
    SoundObjects                         m_objects;                    // +0x58
    std::list<unsigned long, HeapAllocator<unsigned long> > m_freeNumbers;   // +0x80
    unsigned long                        m_nextNumber;                 // +0x8c
    Generic::Lock                        m_numberLock;                 // +0x90
    LockedObjectList<WSoundInstance>     m_finishedSounds;             // +0xac
};

// A value that the sound engine gets when it has changed.
struct SoundValue
{
    float GetValue() const { return m_value; }
    void Set(float value)
    {
        if (m_value != value)
            m_isChanged = true;
        m_value = value;
    }

    float m_value;                                                     // +0x00
    bool  m_isChanged;                                                 // +0x04
};
void MakeSoundValues();                                                // 0x004e46b0
void DeleteSoundValues();                                              // 0x004e4cf0
void SendSoundValues(bool isOn);                                       // 0x004de0e0
// 0 when no value has this name.
SoundValue* FindSoundValue(const wchar_t* name);                       // 0x004df1b0
SoundValue* SetSoundValue(const wchar_t* name, float value);           // 0x004e4390
}
extern Adept::WSoundManager* g_soundManager;                           // 0x01279030
