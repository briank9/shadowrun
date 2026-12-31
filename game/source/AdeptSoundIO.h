// Reads the sound files for the sound engine: single files and the two sound packages, one for all languages and one for the present
// one. The class name comes from the exe, the other names are ours.
#pragma once

#include "HeapAllocator.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "SharedWString.h"
#include "WindowsFiles.h"
#include <list>
#include <map>
#include <vector>

// What an action in the background knows about its place in the file.
struct AsyncFileAction
{
    unsigned long m_state;                                             // +0x00
    unsigned long m_size;                                              // +0x04
    unsigned long m_place;                                             // +0x08
    unsigned long m_placeHigh;                                         // +0x0c
    void*         m_event;                                             // +0x10
};

extern HeapReference g_soundHeapReference;                             // 0x0127903c

namespace Adept
{
// A file of the game that can exist in several languages. Only what the sounds use.
class FData : public Node
{
public:
    void Close();                                                      // 0x0052dce0
    // Also gives out its size.
    bool Open(int* size);                                              // 0x0052dd30
    bool ReadBlock(void* data, int place, unsigned long size, unsigned long* numRead);   // 0x0052de50
};

// The check sum of a block of a package.
struct SoundHash
{
    bool IsEqual(const SoundHash& other) const;                         // 0x00484bd0

    unsigned m_parts[8];
};

// A file in a sound package.
struct PackedSound
{
    enum { kHashedSize = 0x28000 };

    unsigned                                       m_number;           // +0x00
    unsigned __int64                               m_size;             // +0x08
    unsigned __int64                               m_place;            // +0x10  in the package
    std::vector<SoundHash, HeapAllocator<SoundHash> > m_hashes;        // +0x18  one for each block
};

// A sound file that the engine has open: a file of its own or one in a package.
struct OpenSound
{
    OpenSound(int isPacked) : m_isPacked(isPacked) {}

    int m_isPacked;                                                    // +0x00
};
struct OpenSingleSound : public OpenSound
{
    OpenSingleSound(FData* file) : OpenSound(0), m_place(0) { m_file = file; }   // 0x004dcd90

    ObjectHandle<FData> m_file;                                        // +0x04
    int                 m_place;                                       // +0x08
};
struct OpenPackedSound : public OpenSound
{
    OpenPackedSound(void* package, PackedSound* sound) : OpenSound(1), m_package(package), m_sound(sound), m_place(0), m_data(0) {}

    void*            m_package;                                        // +0x04
    PackedSound*     m_sound;                                          // +0x08
    unsigned __int64 m_place;                                          // +0x10
    char*            m_data;                                           // +0x18  where the block goes that is read in the background
};

// How the engine describes an open file.
struct SoundFileInfo
{
    unsigned __int64 m_size;                                           // +0x00
    int              m_unknown08[2];                                   // +0x08
    int              m_unknown10;                                      // +0x10
    OpenSound*       m_sound;                                          // +0x14
    unsigned         m_device;                                         // +0x18
};
struct SoundRead
{
    AsyncFileAction* m_action;                                         // +0x00
    unsigned long    m_size;                                           // +0x04
    unsigned long    m_numRead;                                        // +0x08
    bool             m_continues;                                      // +0x0c  goes on where the last one ended
};
struct SoundDeviceInfo
{
    unsigned m_device;                                                 // +0x00
    bool     m_canWrite;                                               // +0x04
    bool     m_canRead;                                                // +0x05
    wchar_t  m_name[16];                                               // +0x06
    unsigned m_nameLength;                                             // +0x28
};

class WSoundIO
{
public:
    // The answers of the engine that these functions give.
    enum Result
    {
        kDone         = 0x01,
        kFailed       = 0x02,
        kEndOfFile    = 0x11,
        kBadArgument  = 0x1f,
        kDataReady    = 0x2d,
        kWaiting      = 0x2e,
        kFileNotFound = 0x42
    };
    typedef std::map<unsigned, PackedSound*, std::less<unsigned>, HeapAllocator<std::pair<const unsigned, PackedSound*> > > Package;

    WSoundIO();                                                        // 0x004e45c0
    ~WSoundIO();                                                       // 0x004e40a0

    virtual int  OpenByNumber(unsigned long number, int access, void* flags, SoundFileInfo* info);   // 0x004e1120
    virtual int  OpenByName(const wchar_t* name, int access, void* flags, SoundFileInfo* info); // 0x004e1230
    virtual int  Close(SoundFileInfo* info);                           // 0x004de050
    virtual int  Read(SoundFileInfo* info, void* data, SoundRead* read);   // 0x004dd040
    virtual int  Write(SoundFileInfo* info, void* data, SoundRead* write); // 0x004da340  never works
    virtual int  GetResult(SoundFileInfo* info, SoundRead* read);      // 0x004dbc60  of a read in the background
    virtual unsigned GetBlockSize(SoundFileInfo* info);                // 0x004da350
    virtual int  GetDeviceInfo(unsigned device, SoundDeviceInfo& info);   // 0x004dbe30

    void OpenPackages();                                               // 0x004e3940
    // 0 for one that is in a package.
    // INLINE: 004e4300 ?AddBank@WSoundIO@Adept@@QAEXABVSharedWString@@PAVFData@2@@Z
    void AddBank(const SharedWString& name, FData* file)
    {
        if (m_banks.find(name) == m_banks.end())
            m_banks[name] = file;
    }
    void RemoveBank(const SharedWString& name)
    {
        Banks::iterator i;
        i = m_banks.find(name);
        if (i != m_banks.end())
            m_banks.erase(i);
    }

private:
    struct TextLess
    {
        bool operator()(const SharedWString& a, const SharedWString& b) const { return wcscmp(a.GetText(), b.GetText()) < 0; }
    };
    typedef std::map<SharedWString, ObjectHandle<FData>, TextLess,
                     HeapAllocator<std::pair<const SharedWString, ObjectHandle<FData> > > > Banks;
    typedef std::list<OpenSound*, HeapAllocator<OpenSound*> > OpenSounds;

    void ReadPackage(void* file, Package* package);             // 0x004e3620  the table at its beginning
    static bool HasRightHashes(OpenPackedSound* sound, unsigned __int64 place, char* const& data, unsigned long size);

    int        m_device;                                               // +0x04
    Banks      m_banks;                                                // +0x08
    OpenSounds m_openSounds;                                           // +0x14
    void*      m_commonFile;                                           // +0x20
    Package    m_commonPackage;                                        // +0x24
    void*      m_languageFile;                                         // +0x30
    Package    m_languagePackage;                                      // +0x34
    bool       m_unknown40;                                            // +0x40
};
}
