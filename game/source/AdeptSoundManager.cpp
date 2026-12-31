// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// Plays the sounds of the game with the sound engine Wwise.
#include <stdio.h>
#include "AdeptSoundManager.h"
#include "AdeptJointElement.h"
#include "AdeptSoundIO.h"
#include "EffectLockGuard.h"
#include "ElementalCamera.h"
#include "Entity.h"
#include "GameMath.h"
#include "SharedWString.h"
#include "SoundArea.h"
#include "SoundEngine.h"
#include "TriggeredThread.h"

Adept::WSoundManager* g_soundManager;

// The plug-ins of the engine that the game uses; each has a function that makes it and one for its settings.
void* CreateDelay(void* allocator);                                    // 0x009e0990
void* CreateDelaySettings(void* allocator);                            // 0x009e0dc0
void* CreateReverb(void* allocator);                                   // 0x009e2490
void* CreateReverbSettings(void* allocator);                           // 0x009e27f0
void* CreateEqualizer(void* allocator);                                // 0x009f6320
void* CreateEqualizerSettings(void* allocator);                        // 0x009f67b0
void* CreatePlugin103(void* allocator);                                // 0x009f7b30
void* CreatePlugin103Settings(void* allocator);                        // 0x009f7ed0
void* CreatePlugin104(void* allocator);                                // 0x00a06be0
void* CreatePlugin104Settings(void* allocator);                        // 0x00a06ec0
void* CreatePlugin102(void* allocator);                                // 0x00a0e920
void* CreatePlugin102Settings(void* allocator);                        // 0x00a0edc0
void* CreatePlugin101(void* allocator);                                // 0x00a11170
void* CreatePlugin101Settings(void* allocator);                        // 0x00a11140
void* CreatePlugin110(void* allocator);                                // 0x00a124e0
void* CreatePlugin110Settings(void* allocator);                        // 0x00a12820

extern "C"
{
__declspec(dllimport) void* __stdcall VirtualAlloc(void* address, unsigned long size, unsigned long kind, unsigned long protection);
__declspec(dllimport) int   __stdcall VirtualFree(void* address, unsigned long size, unsigned long kind);
}

// The engine gets its memory through these four.
namespace AK
{
// Memory from the game heap.
// FUNCTION: 004dbe80 ?AllocHook@AK@@YAPAXI@Z
void* AllocHook(unsigned size) { return Mem_AllocWithTlsHeap(size, g_soundHeapReference.m_heap); }

// Back to the game heap.
// FUNCTION: 004dbea0 ?FreeHook@AK@@YAXPAX@Z
void FreeHook(void* memory) { Mem_FreeOrRelease(memory, g_soundHeapReference.m_heap); }

// Memory for code becomes normal memory.
// FUNCTION: 004da3a0 ?VirtualAllocHook@AK@@YAPAXPAXIKK@Z
void* VirtualAllocHook(void* address, unsigned size, unsigned long kind, unsigned long protection)
{
    if (protection == 0x40)
        protection = 4;
    return VirtualAlloc(address, size, kind, protection);
}

// Back to Windows.
// FUNCTION: 004da3d0 ?VirtualFreeHook@AK@@YAXPAXIK@Z
void VirtualFreeHook(void* address, unsigned size, unsigned long kind) { VirtualFree(address, size, kind); }
}

// Vec3::Zero (0x004a8ec0) for the one place where the exe calls it; ours always puts it in place.
const Vec3& GetZeroForSounds();

namespace Adept
{
using namespace AK::SoundEngine;

NodeClassData* WSoundManager::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1f9d4

// FUNCTION: 004da1a0 ?SetSoundArea@WSoundManager@Adept@@QAEXPAVCSoundArea@gaia@@@Z
void WSoundManager::SetSoundArea(gaia::CSoundArea* soundArea) { m_soundArea = soundArea; }

// FUNCTION: 004da1c0 ?SetMusicVolume@WSoundManager@Adept@@QAEXM@Z
void WSoundManager::SetMusicVolume(float volume)
{
    if (m_isOn)
        SetRTPCValue(L"MasterMusicVol", volume, AK::SoundEngine::kNoObject);
}

// FUNCTION: 004da1e0 ?SetEffectsVolume@WSoundManager@Adept@@QAEXM@Z
void WSoundManager::SetEffectsVolume(float volume)
{
    if (m_isOn)
        SetRTPCValue(L"MasterSFXVol", volume, AK::SoundEngine::kNoObject);
}

// FUNCTION: 004da200 ?SetAnnouncerVolume@WSoundManager@Adept@@QAEXM@Z
void WSoundManager::SetAnnouncerVolume(float volume)
{
    if (m_isOn)
        SetRTPCValue(L"MasterAnnouncerVol", volume, AK::SoundEngine::kNoObject);
}

// FUNCTION: 004da220 ?SetSituationVolume@WSoundManager@Adept@@QAEXM@Z
void WSoundManager::SetSituationVolume(float volume)
{
    if (m_isOn)
        SetRTPCValue(L"MasterSAVol", volume, AK::SoundEngine::kNoObject);
}

// FUNCTION: 004da240 ?SetCombatVolume@WSoundManager@Adept@@QAEXM@Z
void WSoundManager::SetCombatVolume(float volume)
{
    if (m_isOn)
        SetRTPCValue(L"MasterCombatVol", volume, AK::SoundEngine::kNoObject);
}

// FUNCTION: 004da260 ?SetState@WSoundManager@Adept@@QAEXPB_W0@Z
void WSoundManager::SetState(const wchar_t* group, const wchar_t* state)
{
    if (m_isOn)
        AK::SoundEngine::SetState(group, state);
}

// FUNCTION: 004da280 ?SetSwitch@WSoundManager@Adept@@QAEXPB_W0PBVEntity@2@@Z
void WSoundManager::SetSwitch(const wchar_t* group, const wchar_t* state, const Entity* object)
{
    if (m_isOn)
        AK::SoundEngine::SetSwitch(group, state, (unsigned long)object);
}

// FUNCTION: 004da2a0 ?SetValue@WSoundManager@Adept@@QAEXPB_WMPBVEntity@2@@Z
void WSoundManager::SetValue(const wchar_t* name, float value, const Entity* object)
{
    if (m_isOn)
    {
        unsigned long number = (unsigned long)object;
        if (number == 0)
            number = AK::SoundEngine::kNoObject;
        SetRTPCValue(name, value, number);
    }
}

// Starts the event. When the engine takes it the sound knows how to stop it.
// FUNCTION: 004da2d0 ?Start@WSoundManager@Adept@@AAE_NPB_W0PAVWSoundInstance@2@K@Z
bool WSoundManager::Start(const wchar_t* event, const wchar_t* name, WSoundInstance* sound, unsigned long object)
{
    if (PostEvent(event, object, 1, OnSoundEnd, sound, 0) == 0)
        return false;
    sound->SetPlaying(name, object);
    return true;
}

// FUNCTION: 004dbb50 ?Load@WSoundManager@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WSoundManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004dbb80 ?Save@WSoundManager@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WSoundManager::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// Runs in the thread of the engine and wakes the one that waits for the bank.
// FUNCTION: 004da320 ?OnBankLoaded@Adept@@YAXKHHPAX@Z
static void OnBankLoaded(unsigned long bank, int result, int pool, void* event) { SetEvent(event); }

// Loads a bank of sounds that is in the memory already and waits until the engine is done with it.
// FUNCTION: 004dbb90 ?LoadBank@WSoundManager@Adept@@QAE_NPBXK@Z
bool WSoundManager::LoadBank(const void* data, unsigned long size)
{
    if (m_isOn)
    {
        void* event = CreateEventA(0, 1, 0, 0);
        if (!event)
            return false;
        unsigned long bank;
        if (AK::SoundEngine::LoadBank(data, size, OnBankLoaded, event, -1, bank) != AK::kResultSuccess)
        {
            CloseHandle(event);
            return false;
        }
        WaitForSingleObject(event, 0xffffffff);
        CloseHandle(event);
    }
    return true;
}

// Every listener hears the object, without damping and without echo.
// FUNCTION: 004dbc00 ?ResetObject@WSoundManager@Adept@@AAEXK@Z
void WSoundManager::ResetObject(unsigned long object)
{
    if (!m_isOn)
        return;
    unsigned listeners = 0;
    for (int i = 0; i < kNumListeners; i++)
    {
        if (m_isListening[i])
            listeners |= 1 << i;
    }
    SetActiveListeners(object, listeners);
    SetGameObjectDryLevelValue(object, 1.0f);
    SetObjectObstructionAndOcclusion(object, 0, 0.0f, 0.0f);
    SetGameObjectEnvironmentsValues(object, 0, 0);
}

static __forceinline float GetLength(float x, float y, float z) { return sqrtf(float(x * x + y * y + z * z)); }
static __forceinline float GetDistance(const Vec3& a, const Vec3& b)
{
    return GetLength(float(a.x - b.x), float(a.y - b.y), float(a.z - b.z));
}

// Places a sound: the listeners within 250 meters hear it, the nearest one decides how much of it is dry.
// FUNCTION: 004dcde0 ?SetPlace@WSoundManager@Adept@@AAEXKABUMatrix4x3@@ABUVec3@@MMPB_W@Z
void WSoundManager::SetPlace(unsigned long object, const Matrix4x3& place, const Vec3& velocity, float obstruction, float occlusion,
                             const wchar_t* environment)
{
    if (!m_isOn)
        return;
    SoundPlace sound;
    Vec3 direction;
    direction = place.z;
    sound.m_direction = direction;
    Vec3 position;
    position = place.position;
    sound.m_position = position;
    sound.m_velocity = velocity;
    SetPosition(object, sound, 0xffffffff);
    float nearest = 250.0f;
    unsigned listeners = 0;
    for (int i = 0; i < kNumListeners; ++i)
    {
        if (m_isListening[i])
        {
            float distance = GetDistance(m_listenerPlaces[i], position);
            if (distance < nearest)
                nearest = distance;
            listeners |= 1 << i;
        }
    }
    if (nearest < 0.0f)
        nearest = 0.0f;
    else if (nearest > 250.0f)
        nearest = 250.0f;
    SetActiveListeners(object, listeners);
    SetGameObjectDryLevelValue(object, (250.0f - nearest) / 250.0f);
    SetObjectObstructionAndOcclusion(object, 0, obstruction, occlusion);
    if (environment && *environment)
    {
        unsigned long number = EnvNameToID(environment);
        if (number != 15)
        {
            SoundEnvironment sound;
            sound.m_environment = number;
            sound.m_echo = 1.0f;
            sound.m_unknown08 = 0.0f;
            SetGameObjectEnvironmentsValues(object, &sound, 1);
            return;
        }
    }
    SetGameObjectEnvironmentsValues(object, 0, 0);
}

// How much the walls and the like take from a sound at this place, and the kind of the echo there.
__forceinline void WSoundManager::GetDamping(const Matrix4x3* place, float* obstruction, float* occlusion, const wchar_t** environment)
{
    if (m_soundArea)
    {
        m_soundArea->GetDamping(place->position, obstruction, occlusion, environment);
    }
    else
    {
        *obstruction = 0.0f;
        *occlusion = 0.0f;
        *environment = 0;
    }
}

// FUNCTION: 004ddfd0 ?SetPlace@WSoundManager@Adept@@QAEXPBVEntity@2@PBUMatrix4x3@@PBUVec3@@@Z
void WSoundManager::SetPlace(const Entity* object, const Matrix4x3* place, const Vec3* velocity)
{
    float obstruction, occlusion;
    const wchar_t* environment;
    GetDamping(place, &obstruction, &occlusion, &environment);
    SetPlace((unsigned long)object, *place, *velocity, obstruction, occlusion, environment);
}

// Tells the engine that the object is gone.
// FUNCTION: 004dfc50 ?RemoveObject@WSoundManager@Adept@@QAEXPBVEntity@2@@Z
void WSoundManager::RemoveObject(const Entity* object)
{
    SoundObjects::Finder finder(&m_objects, (const unsigned long&)object);
    if (finder.IsFound())
    {
        if (m_isOn)
            UnregisterGameObj((unsigned long)object);
        finder.Remove();
    }
}

// A used number that is free again, or a new one that the engine learns first.
// FUNCTION: 004dfd00 ?TakeNumber@WSoundManager@Adept@@AAEKXZ
unsigned long WSoundManager::TakeNumber()
{
    Generic::Lock* lock = &m_numberLock;
    unsigned long number;
    lock->Enter();
    if (m_freeNumbers.size() == 0)
    {
        lock->Leave();
        number = m_nextNumber++;
        if (RegisterGameObj(number) != AK::kResultSuccess)
            return kNoObject;
    }
    else
    {
        number = m_freeNumbers.front();
        m_freeNumbers.pop_front();
        lock->Leave();
    }
    return number;
}

// The next sound without an object can have the number.
// FUNCTION: 004e0eb0 ?ReturnNumber@WSoundManager@Adept@@AAEXK@Z
void WSoundManager::ReturnNumber(unsigned long number)
{
    sr::EffectLockGuard guard(&m_numberLock);
    m_freeNumbers.push_back(number);
}

// Posts the event for the object, or for a new number at the place. With a new number and no place all listeners hear it.
// FUNCTION: 004e0f40 ?Post@WSoundManager@Adept@@AAEPAVWSoundInstance@2@PB_W0PBVEntity@2@0PBUMatrix4x3@@@Z
WSoundInstance* WSoundManager::Post(const wchar_t* event, const wchar_t* name, const Entity* object, const wchar_t* material,
                                    const Matrix4x3* place)
{
    WSoundInstance* sound = 0;
    if (m_isOn)
    {
        sound = (WSoundInstance*)WSoundInstance::Create((HandlePool)4);
        unsigned long number;
        if (object == 0)
        {
            number = TakeNumber();
            if (number == kNoObject)
                goto failed;
            if (place)
            {
                float obstruction, occlusion;
                const wchar_t* environment;
                GetDamping(place, &obstruction, &occlusion, &environment);
                SetPlace(number, *place, GetZeroForSounds(), obstruction, occlusion, environment);
            }
            else
                ResetObject(number);
        }
        else
        {
            number = (unsigned long)object;
        }
        if (material)
            AK::SoundEngine::SetSwitch(L"material", material, number);
        if (PostEvent(event, number, 1, OnSoundEnd, sound, 0) != 0)
        {
            sound->SetPlaying(name, number);
        }
        else
        {
            if (object == 0 && number != kNoObject)
                ReturnNumber(number);
failed:
            sound->Release();
            return 0;
        }
    }
    return sound;
}

// Takes a bank out of the engine and out of the table of the files.
// FUNCTION: 004e1c00 ?UnloadBank@WSoundManager@Adept@@QAEXABVSharedWString@@@Z
void WSoundManager::UnloadBank(const SharedWString& name)
{
    if (m_isOn)
    {
        int pool;
        AK::SoundEngine::UnloadBank(name.GetText(), &pool, 0);
    }
    m_files->RemoveBank(name);
}

// Starts with the first name; the others follow one by one, see OnSoundEnd.
// FUNCTION: 004e1c50 ?PlayList@WSoundManager@Adept@@QAEPAVWSoundInstance@2@HPAPB_W@Z
WSoundInstance* WSoundManager::PlayList(int count, const wchar_t** names)
{
    wchar_t event[512];
    WSoundInstance* sound = 0;
    if (count == 0 || names == 0)
        return 0;
    _snwprintf_s(event, 511, L"Play_%s", names[0]);
    event[511] = 0;
    if (m_isOn)
    {
        sound = (WSoundInstance*)WSoundInstance::Create((HandlePool)4);
        unsigned long number = TakeNumber();
        if (number != kNoObject)
        {
            sound->SetNames(count, names);
            if (Start(event, names[0], sound, number))
                goto done;
            ReturnNumber(number);
        }
        sound->Release();
        return 0;
    }
done:
    return sound;
}

// Plays a sound for an object, or everywhere without one.
// FUNCTION: 004e1d30 ?Play@WSoundManager@Adept@@QAEPAVWSoundInstance@2@PB_WPBVEntity@2@@Z
WSoundInstance* WSoundManager::Play(const wchar_t* name, const Entity* object)
{
    if (!name)
        return 0;
    wchar_t event[512];
    _snwprintf_s(event, 511, L"Play_%s", name);
    event[511] = 0;
    return Post(event, name, object, 0, 0);
}

// Plays a sound at the place of an object.
// FUNCTION: 004e1db0 ?Play@WSoundManager@Adept@@QAEPAVWSoundInstance@2@PB_WPBVEntity@2@10@Z
WSoundInstance* WSoundManager::Play(const wchar_t* name, const Entity* entity, const Entity* object, const wchar_t* material)
{
    if (!name)
        return 0;
    wchar_t event[512];
    _snwprintf_s(event, 511, L"Play_%s", name);
    event[511] = 0;
    return Post(event, name, object, material, &entity->GetElement()->GetWorldPlace());
}

// Plays a sound at any place.
// FUNCTION: 004e1e50 ?Play@WSoundManager@Adept@@QAEPAVWSoundInstance@2@PB_WPBUMatrix4x3@@PBVEntity@2@0@Z
WSoundInstance* WSoundManager::Play(const wchar_t* name, const Matrix4x3* place, const Entity* object, const wchar_t* material)
{
    if (!name)
        return 0;
    wchar_t event[512];
    _snwprintf_s(event, 511, L"Play_%s", name);
    event[511] = 0;
    return Post(event, name, object, material, place);
}

__forceinline void WSoundManager::PostForAll(const wchar_t* event)
{
    if (!m_isOn)
        return;
    WSoundInstance* sound = (WSoundInstance*)WSoundInstance::Create((HandlePool)4);
    unsigned long number = TakeNumber();
    if (number != kNoObject)
    {
        ResetObject(number);
        if (Start(event, 0, sound, number))
            return;
        ReturnNumber(number);
    }
    sound->Release();
}

// All sounds stand still until ResumeAll.
// FUNCTION: 004e1ef0 ?PauseAll@WSoundManager@Adept@@QAEXXZ
void WSoundManager::PauseAll() { PostForAll(L"pause_all"); }

// All sounds go on after PauseAll.
// FUNCTION: 004e1f60 ?ResumeAll@WSoundManager@Adept@@QAEXXZ
void WSoundManager::ResumeAll() { PostForAll(L"resume_all"); }

// Stops all sounds and forgets the listeners.
// FUNCTION: 004e1fd0 ?Shutdown@WSoundManager@Adept@@UAEXXZ
void WSoundManager::Shutdown()
{
    for (int i = 0; i < kNumListeners; i++)
    {
        WSoundInstance* sound = m_areaSounds[i].LookUp();
        if (sound)
            sound->Stop();
        m_areaSoundNames[i] = L"";
        m_isListening[i] = false;
        m_listenerObjects[i] = 0;
        m_listenerCameras[i] = 0;
    }
    m_lastTime = 0.0;
    PostForAll(L"stop_all");
}

// The engine calls this at the end of a sound: starts the next one of its list or lets go of it.
// FUNCTION: 004e2820 ?OnSoundEnd@WSoundManager@Adept@@CAXKKKKPAX0K@Z
void WSoundManager::OnSoundEnd(unsigned long what, unsigned long event, unsigned long playing, unsigned long object, void* data,
                               void* info, unsigned long infoSize)
{
    WSoundManager* manager = g_soundManager;
    WSoundInstance* sound = (WSoundInstance*)data;
    const wchar_t* name = sound->GetNextName();
    if (name)
    {
        wchar_t event[512];
        _snwprintf_s(event, 511, L"Play_%s", name);
        event[511] = 0;
        if (PostEvent(event, object, 1, OnSoundEnd, sound, 0))
        {
            sound->SetPlaying(name, object);
            return;
        }
    }
    if (object < manager->m_nextNumber)
        manager->ReturnNumber(object);
    sr::EffectLockGuard guard(&manager->m_finishedSounds.m_lock);
    manager->m_finishedSounds += sound;
}

// FUNCTION: 004e3450 ?Create@WSoundManager@Adept@@SAPAXW4HandlePool@@@Z
void* WSoundManager::Create(HandlePool pool) { return new (pool) WSoundManager(s_class); }

// Once in each frame: the listeners, the values and the engine itself; then lets go of the sounds that have ended.
// FUNCTION: 004e3480 ?Update@WSoundManager@Adept@@QAEXXZ
void WSoundManager::Update()
{
    UpdateListeners();
    SendSoundValues(m_isOn);
    if (m_isOn)
        RenderAudio();
    sr::EffectLockGuard guard(&m_finishedSounds.m_lock);
    m_finishedSounds.ReleaseAll();
}

// FUNCTION: 004e35c0 ?PlaySequence@WSoundManager@Adept@@QAEXABV?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@@Z
void WSoundManager::PlaySequence(const std::vector<SharedWString, HeapAllocator<SharedWString> >& names)
{
    const wchar_t* texts[20];
    int count = names.size();
    for (int i = 0; i < count; ++i)
        texts[i] = names[i].GetText();
    PlayList(count, texts);
}

// Tells the engine about an object. For its tools it gets the name of the class and the address as a name.
// FUNCTION: 004e3f20 ?AddObject@WSoundManager@Adept@@QAEXPBVEntity@2@@Z
void WSoundManager::AddObject(const Entity* object)
{
    unsigned long number = (unsigned long)object;
    SoundObjects::Finder finder(&m_objects, number);
    if (!finder.IsFound())
    {
        if (m_isOn)
        {
            char name[128];
            _snprintf_s(name, 128, "%S %08x", object->GetClassName().GetText(), object);
            name[127] = 0;
            if (RegisterGameObj((unsigned long)object, name) != AK::kResultSuccess)
                return;
        }
        m_objects.Set(number, (unsigned long)object);
    }
}

// Loads a bank by its name; the engine asks the files for it. Without sound only the file is noted.
// FUNCTION: 004e4540 ?LoadBank@WSoundManager@Adept@@QAE_NABVSharedWString@@PAVFData@2@@Z
bool WSoundManager::LoadBank(const SharedWString& name, FData* file)
{
    m_files->AddBank(name, file);
    if (m_isOn)
    {
        int state;
        unsigned long bank;
        if (AK::SoundEngine::LoadBank(name.GetText(), -1, state, bank) != AK::kResultSuccess)
            return false;
    }
    return true;
}

// Starts the memory, the file reader, the engine and its plug-ins, and opens the sound packages.
// FUNCTION: 004e4ad0 ?Init@WSoundManager@Adept@@QAE_NPAX_N11@Z
bool WSoundManager::Init(void* window, bool isSwitchedOff, bool hasFewEffects, bool unknown)
{
    AK::MemoryMgr::Settings memory;
    AK::StreamMgr::Settings streams;
    AK::SoundEngine::Settings settings;
    WindowsSettings windows;
    m_isSwitchedOff = isSwitchedOff;
    if (m_isSwitchedOff)
        return true;
    m_files = new (g_soundHeapReference) WSoundIO;
    if (!m_files)
        goto failed;
    memory.m_maxPools = 25;
    if (AK::MemoryMgr::Init(memory) == AK::kResultSuccess)
        m_isMemoryReady = true;
    else
        m_isMemoryReady = false;
    if (!m_isMemoryReady)
        goto failed;
    streams.m_blockSize = 0x8000;
    streams.m_files = m_files;
    m_device = AK::StreamMgr::Create(streams);
    if (!m_device)
        goto failed;
    m_pool = AK::MemoryMgr::CreatePool(0, 0x10000, 0x30, 1, 0);
    if (m_pool == -1)
        goto failed;
    AK::MemoryMgr::SetPoolName(m_pool, L"Communication");
    GetDefaultInitSettings(settings);
    settings.m_poolSize = 0x300000;
    settings.m_streamPoolSize = 0xc0000;
    GetDefaultPlatformInitSettings(windows);
    windows.m_window = window;
    windows.m_poolSize2 -= 0x40000;
    windows.m_unknown16 = unknown;
    windows.m_poolSize = 0x3c0000;
    if (AK::SoundEngine::Init(settings, windows) == AK::kResultSuccess)
        m_isOn = true;
    else
        m_isOn = false;
    if (!m_isOn)
        goto failed;
    if (!hasFewEffects)
    {
        RegisterPlugin(kEffectPlugin, 0, 107, CreateReverb, CreateReverbSettings);
        RegisterPlugin(kEffectPlugin, 0, 103, CreatePlugin103, CreatePlugin103Settings);
        RegisterPlugin(kEffectPlugin, 0, 104, CreatePlugin104, CreatePlugin104Settings);
    }
    RegisterPlugin(kEffectPlugin, 0, 106, CreateDelay, CreateDelaySettings);
    RegisterPlugin(kEffectPlugin, 0, 105, CreateEqualizer, CreateEqualizerSettings);
    RegisterPlugin(kSourcePlugin, 0, 102, CreatePlugin102, CreatePlugin102Settings);
    RegisterPlugin(kSourcePlugin, 0, 101, CreatePlugin101, CreatePlugin101Settings);
    RegisterPlugin(kEffectPlugin, 0, 110, CreatePlugin110, CreatePlugin110Settings);
    m_files->OpenPackages();
    return true;

failed:
    return false;
}

// FUNCTION: 004e48d0 ??1WSoundManager@Adept@@UAE@XZ
WSoundManager::~WSoundManager()
{
    m_objects.Clear();
    m_freeNumbers.clear();
    if (m_isOn)
        Term();
    if (m_device)
        m_device->Destroy();
    delete m_files;
    if (m_isMemoryReady)
    {
        if (m_pool != -1)
            AK::MemoryMgr::DestroyPool(m_pool);
        AK::MemoryMgr::Term();
    }
    {
        sr::EffectLockGuard guard(&m_finishedSounds.m_lock);
        m_finishedSounds.ReleaseAll();
    }
    g_soundManager = 0;
}

// FUNCTION: 004e47c0 ?RegisterClass@WSoundManager@Adept@@SAXXZ
void WSoundManager::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::WSoundManager", Node::s_class, kClassGroupAdept, 193, 0, s_versions, Create);
    MakeSoundValues();
}

// FUNCTION: 004e4d90 ?UnregisterClass@WSoundManager@Adept@@SAXXZ
void WSoundManager::UnregisterClass()
{
    DeleteSoundValues();
    delete s_class;
    s_class = 0;
}

// The values that the engine gets by name. The names of these are ours.
struct SoundValueLess
{
    bool operator()(const SharedWString& a, const SharedWString& b) const { return wcscmp(a.GetText(), b.GetText()) < 0; }
};
typedef std::map<SharedWString, SoundValue*, SoundValueLess, HeapAllocator<std::pair<const SharedWString, SoundValue*> > > SoundValues;
struct SoundValueLock
{
    int m_section[6];
};
SoundValueLock* g_soundValueLock;                               // 0x01279034  nobody enters it
SoundValues*    g_soundValues;                                   // 0x01279038

// Gives the engine all values that have changed.
// FUNCTION: 004de0e0 ?SendSoundValues@Adept@@YAX_N@Z
void SendSoundValues(bool isOn)
{
    if (isOn)
    {
        for (SoundValues::iterator i = g_soundValues->begin(); i != g_soundValues->end(); ++i)
        {
            SoundValue* value = i->second;
            if (value->m_isChanged)
            {
                SetRTPCValue(i->first.GetText(), value->m_value, AK::SoundEngine::kNoObject);
                value->m_isChanged = false;
            }
        }
    }
}

// Finds a value by its name.
// FUNCTION: 004df1b0 ?FindSoundValue@Adept@@YAPAUSoundValue@1@PB_W@Z
SoundValue* FindSoundValue(const wchar_t* name)
{
    SharedWString key;
    key = name;
    SoundValues::iterator i;
    i = g_soundValues->find(key);
    if (i != g_soundValues->end())
        return i->second;
    return 0;
}

// FUNCTION: 004e4390 ?SetSoundValue@Adept@@YAPAUSoundValue@1@PB_WM@Z
SoundValue* SetSoundValue(const wchar_t* name, float value)
{
    SharedWString key;
    key = name;
    SoundValue* entry;
    SoundValues::iterator i;
    i = g_soundValues->find(key);
    if (i != g_soundValues->end())
    {
        entry = i->second;
        entry->Set(value);
    }
    else
    {
        entry = new SoundValue;
        entry->m_value = value;
        entry->m_isChanged = true;
        (*g_soundValues)[key] = entry;
    }
    return entry;
}

// Makes the table of the values and its lock.
// FUNCTION: 004e46b0 ?MakeSoundValues@Adept@@YAXXZ
void MakeSoundValues()
{
    g_soundValueLock = new (g_soundHeapReference) SoundValueLock;
    InitializeCriticalSection(g_soundValueLock);
    g_soundValues = new (g_soundHeapReference) SoundValues;
}

// Frees all values, their table and the lock.
// FUNCTION: 004e4cf0 ?DeleteSoundValues@Adept@@YAXXZ
void DeleteSoundValues()
{
    DeleteCriticalSection(g_soundValueLock);
    delete g_soundValueLock;
    for (SoundValues::iterator i = g_soundValues->begin(); i != g_soundValues->end();)
    {
        delete i->second;
        i = g_soundValues->erase(i);
    }
    delete g_soundValues;
}
}
// INLINE: 004da570 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004da590 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004da5d0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004daa60 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004daa80 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004daac0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dad80 ?_Max@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004dada0 ?_Min@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004dade0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dafd0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004db190 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004db2f0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004db3a0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004db430 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004db590 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004db650 ??$_snprintf_s@$0IA@@@YAHAAY0IA@DIPBDZZ
// INLINE: 004db670 ??$_snwprintf_s@$0CAA@@@YAHAAY0CAA@_WIPB_WZZ
// INLINE: 004dc210 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dc390 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dc470 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 004dc560 ?_Lrotate@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dc600 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 004dd420 ?clear@?$list@KV?$HeapAllocator@K@@@std@@QAEXXZ
// INLINE: 004dd8f0 ?_Erase@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dd930 ?_Incsize@?$list@KV?$HeapAllocator@K@@@std@@IAEXI@Z
// INLINE: 004de170 ?find@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 004de530 ?find@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 004de6b0 ?erase@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004de990 ?find@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABK@Z
// INLINE: 004decb0 ?_Buynode@?$list@KV?$HeapAllocator@K@@@std@@IAEPAU_Node@?$_List_nod@KV?$HeapAllocator@K@@@2@PAU342@0ABK@Z
// INLINE: 004deec0 ?erase@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004def90 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004df070 ?_Buynode@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBKK@2@D@Z
// INLINE: 004df870 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@2@D@Z
// INLINE: 004df930 ?_Insert@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@2@ABU?$pair@$$CBKK@2@@Z
// INLINE: 004dfb20 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@2@D@Z
// INLINE: 004dfbb0 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dfdc0 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004e0160 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// Releases all objects and empties the list.
// INLINE: 004e0440 ?ReleaseAll@?$TidyObjectList@VWSoundInstance@Adept@@@@QAEXXZ
// INLINE: 004e08e0 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@2@@Z
// INLINE: 004e0bc0 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@2@@Z
// INLINE: 004e0db0 ?insert@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBKK@2@@Z
// INLINE: 004e1420 ??Y?$TidyObjectList@VWSoundInstance@Adept@@@@QAEAAV0@PBVWSoundInstance@Adept@@@Z
// INLINE: 004e16f0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@2@@Z
// INLINE: 004e18c0 ?insert@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBKK@2@@Z
// INLINE: 004e1a30 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@2@@Z
// INLINE: 004e1b40 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004e2ad0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@2@@Z
// INLINE: 004e2cb0 ??A?$map@KKU?$less@K@std@@V?$HeapAllocator@U?$pair@$$CBKK@std@@@@@std@@QAEAAKABK@Z
// INLINE: 004e2d20 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@2@@Z
// INLINE: 004e3c90 ??A?$map@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@@std@@QAEAAV?$ObjectHandle@VFData@Adept@@@@ABVSharedWString@@@Z
// INLINE: 004e3e00 ??A?$map@VSharedWString@@PAUSoundValue@Adept@@USoundValueLess@3@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@PAUSoundValue@Adept@@@std@@@@@std@@QAEAAPAUSoundValue@Adept@@ABVSharedWString@@@Z
