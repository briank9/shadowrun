// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Reads the sound files for the sound engine.
#include <stdio.h>
#include <string.h>
#include "AdeptSoundIO.h"
#include "File.h"
#include "GameMath.h"
#include "Language.h"
#include "ResourceManager.h"
#include "SoundEngine.h"
#include "TriggeredThread.h"

void HashBlock(const void* data, unsigned size, Adept::SoundHash* hash);   // 0x00487660

namespace Adept
{
// FUNCTION: 004da340 ?Write@WSoundIO@Adept@@UAEHPAUSoundFileInfo@2@PAXPAUSoundRead@2@@Z
int WSoundIO::Write(SoundFileInfo* info, void* data, SoundRead* write) { return kFailed; }

// FUNCTION: 004da350 ?GetBlockSize@WSoundIO@Adept@@UAEIPAUSoundFileInfo@2@@Z
unsigned WSoundIO::GetBlockSize(SoundFileInfo* info) { return 0x8000; }

// The packages hold a check sum for every block; the place has to be that of the start of a block.
__forceinline bool WSoundIO::HasRightHashes(OpenPackedSound* sound, unsigned __int64 place, char* const& data, unsigned long size)
{
    unsigned numBlocks = (size + PackedSound::kHashedSize - 1) / PackedSound::kHashedSize;
    for (unsigned i = 0; i < numBlocks; i++)
    {
        unsigned start = i * PackedSound::kHashedSize;
        SoundHash hash;
        unsigned blockSize = size;
        if (blockSize >= PackedSound::kHashedSize)
            blockSize = PackedSound::kHashedSize;
        HashBlock(data + start, blockSize, &hash);
        PackedSound* packed = sound->m_sound;
        unsigned block = (unsigned)((place - packed->m_place) / PackedSound::kHashedSize);
        if (!hash.IsEqual(packed->m_hashes[block + i]))
            return false;
        size -= PackedSound::kHashedSize;
    }
    return true;
}

// FUNCTION: 004dbc60 ?GetResult@WSoundIO@Adept@@UAEHPAUSoundFileInfo@2@PAUSoundRead@2@@Z
int WSoundIO::GetResult(SoundFileInfo* info, SoundRead* read)
{
    OpenPackedSound* sound = (OpenPackedSound*)info->m_sound;
    AsyncFileAction* action;
    if (sound == 0 || (action = read->m_action) == 0 || action->m_event == 0)
        return kBadArgument;
    if (sound->m_isPacked != 1)
        return kBadArgument;
    AsyncFileAction inPackage = *action;
    unsigned __int64 place = (((unsigned __int64)action->m_placeHigh << 32) | action->m_place) + sound->m_sound->m_place;
    inPackage.m_place = (unsigned long)place;
    inPackage.m_placeHigh = (unsigned long)(place >> 32);
    if (!GetOverlappedResult(sound->m_package, &inPackage, &read->m_numRead, 0))
    {
        unsigned long error = GetLastError();
        if (error == 0x26)
            return kEndOfFile;
        if (error == 0x3e5 || error == 0x3e4)
            return kWaiting;
        return kFailed;
    }
    // ORIGINAL BUG: the place counts from the start of the package here, but the size is that of the sound alone.
    unsigned __int64 rest = sound->m_sound->m_size - place;
    if ((unsigned __int64)read->m_numRead > rest)
        read->m_numRead = (unsigned long)rest;
    if (!HasRightHashes(sound, place, sound->m_data, read->m_numRead))
        return kFailed;
    sound->m_place = ((unsigned __int64)read->m_numRead - sound->m_sound->m_place) + place;
    return read->m_numRead < read->m_size ? kEndOfFile : kDataReady;
}

// FUNCTION: 004dbe30 ?GetDeviceInfo@WSoundIO@Adept@@UAEHIAAUSoundDeviceInfo@2@@Z
int WSoundIO::GetDeviceInfo(unsigned device, SoundDeviceInfo& info)
{
    if (device != m_device)
        return kBadArgument;
    info.m_canRead = true;
    info.m_canWrite = false;
    info.m_device = m_device;
    wcsncpy_s(info.m_name, 16, L"SR Resource", 16);
    info.m_name[15] = 0;
    info.m_nameLength = 12;
    return kDone;
}

// FUNCTION: 004dd040 ?Read@WSoundIO@Adept@@UAEHPAUSoundFileInfo@2@PAXPAUSoundRead@2@@Z
int WSoundIO::Read(SoundFileInfo* info, void* data, SoundRead* read)
{
    OpenSound* open = info->m_sound;
    if (open == 0 || data == 0 || read->m_action == 0)
        return kBadArgument;
    if (open->m_isPacked == 0)
    {
        OpenSingleSound* sound = (OpenSingleSound*)open;
        FData* file = sound->m_file.Get();
        if (file == 0)
            return kFailed;
        if (!read->m_continues)
            sound->m_place = read->m_action->m_place;
        unsigned long* numRead = &read->m_numRead;
        if (!file->ReadBlock(data, sound->m_place, read->m_size, numRead))
            return kFailed;
        sound->m_place += *numRead;
    }
    else
    {
        OpenPackedSound* sound = (OpenPackedSound*)open;
        void* event = 0;
        AsyncFileAction action;
        if (read->m_action->m_event != 0)
        {
            action = *read->m_action;
            sound->m_data = (char*)data;
        }
        else
        {
            event = CreateEventA(0, 1, 0, 0);
            if (event == 0)
                return kFailed;
            memset(&action, 0, sizeof(action));
            action.m_event = event;
        }
        unsigned __int64 place;
        if (read->m_continues)
            place = sound->m_place;
        else
            place = ((unsigned __int64)read->m_action->m_placeHigh << 32) | read->m_action->m_place;
        if (place >= sound->m_sound->m_size)
        {
            if (event)
                CloseHandle(event);
            return kEndOfFile;
        }
        unsigned __int64 rest = sound->m_sound->m_size - place;
        unsigned long size = read->m_size;
        if (rest < size)
            size = ((unsigned long)rest + 0x7fff) & 0xffff8000;
        place += sound->m_sound->m_place;
        action.m_place = (unsigned long)place;
        action.m_placeHigh = (unsigned long)(place >> 32);
        unsigned long* numRead = &read->m_numRead;
        int isDone = ReadFile(sound->m_package, data, size, numRead, &action);
        if (read->m_action->m_event != 0)
        {
            if (!isDone)
            {
                unsigned long error = GetLastError();
                if (error == 0x26)
                    return kEndOfFile;
                return error != 0x3e5 ? kFailed : kWaiting;
            }
        }
        else
        {
            if (!isDone && GetLastError() == 0x3e5)
                isDone = GetOverlappedResult(sound->m_package, &action, numRead, 1);
            CloseHandle(event);
            if (!isDone)
                return kFailed;
        }
        if (*numRead > rest)
            *numRead = (unsigned long)rest;
        if (!HasRightHashes(sound, place, (char* const&)data, *numRead))
            return kFailed;
        sound->m_place = read->m_numRead - sound->m_sound->m_place + place;
    }
    return read->m_numRead < read->m_size ? kEndOfFile : kDataReady;
}

// Closes a sound file; one in a package has nothing to close but its entry.
// FUNCTION: 004de050 ?Close@WSoundIO@Adept@@UAEHPAUSoundFileInfo@2@@Z
int WSoundIO::Close(SoundFileInfo* info)
{
    OpenSound* sound = info->m_sound;
    if (sound == 0)
        return kBadArgument;
    if (sound->m_isPacked == 0)
    {
        FData* file = ((OpenSingleSound*)sound)->m_file.Get();
        if (file != 0)
            file->Close();
    }
    OpenSounds::iterator i = m_openSounds.begin();
    while (i != m_openSounds.end())
    {
        if (*i == sound)
            i = m_openSounds.erase(i);
        else
            ++i;
    }
    delete sound;
    return kDone;
}

// Finds a sound in the packages, first in that of the present language.
// FUNCTION: 004e1120 ?OpenByNumber@WSoundIO@Adept@@UAEHKHPAXPAUSoundFileInfo@2@@Z
int WSoundIO::OpenByNumber(unsigned long number, int access, void* flags, SoundFileInfo* info)
{
    if (access != 0)
        return kBadArgument;
    void* package;
    Package::iterator i;
    i = m_languagePackage.find(number);
    if (i == m_languagePackage.end())
    {
        i = m_commonPackage.find(number);
        if (i == m_commonPackage.end())
            return kFileNotFound;
        package = m_commonFile;
    }
    else
    {
        package = m_languageFile;
    }
    PackedSound* packed = i->second;
    OpenSound* sound;
    m_openSounds.push_back(sound = new OpenPackedSound(package, packed));
    info->m_device = m_device;
    info->m_sound = sound;
    info->m_size = packed->m_size;
    info->m_unknown10 = 0;
    info->m_unknown08[1] = 0;
    info->m_unknown08[0] = 0;
    return kDone;
}

// Opens a sound file of its own; only the banks have names.
// FUNCTION: 004e1230 ?OpenByName@WSoundIO@Adept@@UAEHPB_WHPAXPAUSoundFileInfo@2@@Z
int WSoundIO::OpenByName(const wchar_t* name, int access, void* flags, SoundFileInfo* info)
{
    SharedWString key;
    if (name == 0 || access != 0)
        return kBadArgument;
    key = name;
    Banks::iterator i;
    i = m_banks.find(key);
    if (i == m_banks.end())
        return kFileNotFound;
    FData* file = i->second.Get();
    if (!file->Open(&access))
        return kFailed;
    OpenSound* sound = new (g_soundHeapReference) OpenSingleSound(file);
    m_openSounds.push_back(sound);
    info->m_device = m_device;
    info->m_sound = sound;
    info->m_size = (unsigned)access;
    info->m_unknown10 = 0;
    info->m_unknown08[1] = 0;
    info->m_unknown08[0] = 0;
    return kDone;
}

// The text for the name of a package. It changes nothing; with SharedString itself cl takes the address from another place.
class PackageName : public SharedString
{
public:
    PackageName(const char* text) : SharedString(text) {}
};

// The sounds of a language that is missing are those of the first one, English.
// FUNCTION: 004e3940 ?OpenPackages@WSoundIO@Adept@@QAEXXZ
void WSoundIO::OpenPackages()
{
    if (AK::StreamMgr::g_streams != 0)
    {
        AK::StreamMgr::DeviceSettings settings;
        settings.m_memorySize = 0x28000;
        settings.m_blockSize = 0x320000;
        settings.m_bufferedTime = 380.0f;
        settings.m_threadPriority = -1;
        settings.m_scheduler = 1;
        settings.m_unknown0C = 0;
        m_device = AK::StreamMgr::CreateDevice(settings);
    }
    char name[261];
    _snprintf_s(name, 260, "base.pws");
    name[260] = 0;
    m_commonFile = OpenFile(g_resourceManager->GetPath(PackageName(name)), kFileRead, 1, 0, kFileOpenExisting, 0x60000000, 0);
    if (m_commonFile != kNoFile)
        ReadPackage(m_commonFile, &m_commonPackage);
    _snprintf_s(name, 260, "%S.pws", g_languages[g_language].m_name);
    name[260] = 0;
    m_languageFile = OpenFile(g_resourceManager->GetPath(PackageName(name)), kFileRead, 1, 0, kFileOpenExisting, 0x60000000, 0);
    if (m_languageFile != kNoFile)
    {
        ReadPackage(m_languageFile, &m_languagePackage);
    }
    else
    {
        _snprintf_s(name, 260, "%S.pws", g_languages[0].m_name);
        name[260] = 0;
        m_languageFile = OpenFile(g_resourceManager->GetPath(PackageName(name)), kFileRead, 1, 0, kFileOpenExisting, 0x60000000, 0);
        if (m_languageFile != kNoFile)
            ReadPackage(m_languageFile, &m_languagePackage);
    }
}

// FUNCTION: 004e40a0 ??1WSoundIO@Adept@@QAE@XZ
WSoundIO::~WSoundIO()
{
    if (m_device != -1)
        AK::StreamMgr::DestroyDevice(m_device);
    m_banks.clear();
    for (OpenSounds::iterator i = m_openSounds.begin(); i != m_openSounds.end();)
    {
        delete *i;
        i = m_openSounds.erase(i);
    }
    for (Package::iterator i = m_commonPackage.begin(); i != m_commonPackage.end();)
    {
        delete i->second;
        i = m_commonPackage.erase(i);
    }
    for (Package::iterator i = m_languagePackage.begin(); i != m_languagePackage.end();)
    {
        delete i->second;
        i = m_languagePackage.erase(i);
    }
    if (m_commonFile != kNoFile)
        CloseHandle(m_commonFile);
    if (m_languageFile != kNoFile)
        CloseHandle(m_languageFile);
}

// FUNCTION: 004e45c0 ??0WSoundIO@Adept@@QAE@XZ
WSoundIO::WSoundIO()
{
    m_device = -1;
    m_commonFile = kNoFile;
    m_languageFile = kNoFile;
    m_unknown40 = false;
}
}
// INLINE: 004da760 ?_Max@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004da780 ?_Min@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004da7c0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004db140 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004db6a0 ??$_snprintf_s@$0BAF@@@YAHAAY0BAF@DIPBDZZ
// INLINE: 004dc290 ?_Lrotate@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dc4e0 ?clear@?$list@PAUOpenSound@Adept@@V?$HeapAllocator@PAUOpenSound@Adept@@@@@std@@QAEXXZ
// INLINE: 004dc8d0 ?_Erase@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004dd7d0 ?_Incsize@?$list@PAUOpenSound@Adept@@V?$HeapAllocator@PAUOpenSound@Adept@@@@@std@@IAEXI@Z
// INLINE: 004de1f0 ?erase@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004de4a0 ?find@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABI@Z
// INLINE: 004de650 ?_Buynode@?$list@PAUOpenSound@Adept@@V?$HeapAllocator@PAUOpenSound@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAUOpenSound@Adept@@V?$HeapAllocator@PAUOpenSound@Adept@@@@@2@XZ
// INLINE: 004deb70 ?_Buynode@?$list@PAUOpenSound@Adept@@V?$HeapAllocator@PAUOpenSound@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAUOpenSound@Adept@@V?$HeapAllocator@PAUOpenSound@Adept@@@@@2@PAU342@0ABQAUOpenSound@Adept@@@Z
// INLINE: 004debe0 ?erase@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004ded70 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004dede0 ?_Buynode@?$_Tree@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAUPackedSound@Adept@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAUPackedSound@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004e00a0 ?push_back@?$list@PAUOpenSound@Adept@@V?$HeapAllocator@PAUOpenSound@Adept@@@@@std@@QAEXABQAUOpenSound@Adept@@@Z
// INLINE: 004e0560 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004e1800 ?erase@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VFData@Adept@@@@UTextLess@WSoundIO@Adept@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VFData@Adept@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
