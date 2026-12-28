// A picture that a material uses. It has a small version that is always there, and a full one in a file of its own that is
// loaded when it is needed. The name of the class comes from the exe, those of the functions and members are ours.
#pragma once

#include "Cachable.h"
#include "ResourceId.h"

namespace DirectX { class Effect; }
namespace IO { struct FinishedRequest; }

namespace Elemental
{

// The exe has no vtable of this class.
class __declspec(novtable) BaseTexture : public IO::Cachable
{
public:
    // A texture as Direct3D knows it.
    class Version
    {
    public:
        virtual ~Version();
        virtual int GetDepth();
        virtual int GetNumLevels();
        virtual void Vf03();
        virtual void Vf04();
        virtual void Create(IO::Stream* stream, unsigned short width, unsigned short height, unsigned short depth,
                            unsigned short numLevels, int unknown1, int format, int unknown2);
        virtual void Write(IO::Stream* stream, int format, bool unknown1, int level, int unknown2);
        virtual void SetOwner(BaseTexture* texture);                   // the name is a guess

        int GetFormat();                                               // 0x00bcca10
        int GetWidth();                                                // 0x00bcc980
        int GetHeight();                                               // 0x00bcc9b0
        int GetPixelSize();                                            // 0x00bcc9e0

        void* m_texture;                                               // +0x04
    };

    static void RegisterClass();
    static void UnregisterClass();

    BaseTexture(ClassData* classData);                                 // 0x00545910
    virtual ~BaseTexture();                                            // 0x00545950
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Both arguments as Direct3D knows them.
    virtual void BindToShader(DirectX::Effect* effect, void* place);   // 0x00545b20
    virtual void Bind(int place);                                      // 0x00545ae0
    virtual void LoadFullVersion(bool isUrgent);                       // 0x00546740
    virtual void DropFullVersion();                                    // 0x00545830
    virtual Version* CreateVersion() = 0;
    virtual int GetMemory() = 0;

    // Takes over the size and the format too.
    void SetFullVersion(Version* version);                             // 0x00545780

    // The full one when it is loaded, or the small one.
    Version* GetCurrent() { return m_full ? m_full : m_small; }

    static NodeClassData* s_class;                                     // 0x01279a70

    Version*       m_small;                                            // +0x40
    Version*       m_full;                                             // +0x44
    int            m_unknown48;                                        // +0x48
    ResourceId     m_fullId;                                           // +0x50  the file of the full version
    int            m_format;                                           // +0x58
    unsigned short m_width;                                            // +0x5c
    unsigned short m_height;                                           // +0x5e
    unsigned short m_depth;                                            // +0x60
    unsigned short m_pitch;                                            // +0x62  the name is a guess
    unsigned short m_numLevels;                                        // +0x64
    unsigned short m_serial;                                           // +0x66
    bool           m_unknown68;                                        // +0x68
};

enum { kNumTexturePlaces = 16 };
extern BaseTexture*   g_boundTextures[kNumTexturePlaces];              // 0x01279a28
extern unsigned short g_textureSerial;                                 // 0x01279a6c
extern bool           g_unknown01279a6e;
extern int            g_maxTextureLevels;                              // 0x010f2dcc  the name is a guess

void RemoveTexture(int place);                                         // 0x005457f0
int LimitTextureLevels(int numLevels);                                 // 0x00545860  the name is a guess
int OnFullVersionLoaded(IO::FinishedRequest* request);                 // 0x00545a50
int CompareByName(BaseTexture* a, BaseTexture* b);                    // 0x00545fe0
void ClearStandardTexture(int number);                                 // 0x00546260
void SetStandardTexture(BaseTexture* texture, int number);             // 0x00546280
}
